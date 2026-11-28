/*
 * XREFs of IpNlpValidateLocalAddress @ 0x1C0080B70
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C007C920 (IppFindAddressInScope.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0164D84 (IppFindOrCreateLocalEphemeralAddress.c)
 */

char __fastcall IpNlpValidateLocalAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 AddressInScope; // rax
  _QWORD *v5; // rdx
  _BYTE *v6; // rcx
  int v7; // eax
  _QWORD *v8; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[3];
  if ( (*(_BYTE *)(v1 + 56) & 0x20) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1);
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(*a1 + 40LL) + 4LL) << 6)
                                + *(_QWORD *)*a1
                                + 532),
      2u);
    return 1;
  }
  AddressInScope = IppFindAddressInScope();
  v9 = AddressInScope;
  if ( AddressInScope
    || (v5 = *(_QWORD **)(v1 + 8), *(_DWORD *)(v5[6] + 20LL) == 24)
    && (v6 = **(_BYTE ***)(v1 + 16), *(char **)(*v5 + 40LL) == Ipv4Global)
    && *v6 == 127
    && (v7 = *(_DWORD *)v6, *(_DWORD *)v6 != in4addr_loopback)
    && v7 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
    && v7 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2
    && (IppFindOrCreateLocalEphemeralAddress(v6, v5, &v9), (AddressInScope = v9) != 0) )
  {
    v8 = (_QWORD *)*a1;
    a1[3] = AddressInScope;
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v8[5] + 4LL) << 6) + *v8 + 532),
      2u);
    return 1;
  }
  return 0;
}
