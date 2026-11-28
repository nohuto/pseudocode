/*
 * XREFs of IpNlpDereferenceLocalAddress @ 0x1C0061300
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppDetachNlClientComplete @ 0x1C0190780 (IppDetachNlClientComplete.c)
 */

volatile signed __int64 *__fastcall IpNlpDereferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rcx
  __int64 v3; // rcx
  volatile signed __int64 *result; // rax
  signed __int64 v5; // rdi

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(_QWORD **)a1;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v2[5] + 4LL) << 6) + *v2 + 532),
         0xFFFFFFFE) == 3 )
    IppDetachNlClientComplete(v2);
  if ( *(_DWORD *)(v1 + 24) == 3 )
    return (volatile signed __int64 *)IppDereferenceLocalMulticastAddress(v1);
  v3 = *(_QWORD *)(v1 + 32);
  result = (volatile signed __int64 *)(*(_QWORD *)v3
                                     + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20))));
  if ( (_InterlockedExchangeAdd64(result, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0 )
  {
    v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = (volatile signed __int64 *)(v5 - 2);
    if ( v5 == 2 )
      return (volatile signed __int64 *)IppCleanupLocalAddress(v1);
  }
  return result;
}
