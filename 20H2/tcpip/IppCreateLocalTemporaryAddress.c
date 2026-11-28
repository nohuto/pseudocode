/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C0164BB8
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004DB0C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004E02C (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C0164E04 (IppDadFailed.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031794 (IppFindAddressInAddressSetUnderLock.c)
 *     IppRefreshAddressLifetimes @ 0x1C004E200 (IppRefreshAddressLifetimes.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0163BAC (IN6_IS_ADDR_ANYCAST.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 *a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  char *v13; // rbx
  unsigned __int32 v14; // edi
  __int64 AddressInAddressSetUnderLock; // rax
  unsigned int v16; // ebx
  unsigned int v17; // edi
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*a2 + 40);
  a = 0LL;
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3);
  v10 = *(_DWORD *)(v8 + 19776);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(a2[6] + 36) & 0x80u) == 0 )
    return 3221226021LL;
  v11 = *(_DWORD *)(v8 + 19792);
  if ( a3[37] <= v11 )
    return 3221226021LL;
  v12 = *((_DWORD *)a2 + 145);
  if ( v12 && v10 != 2 && (int)v9 - v12 < *(_DWORD *)(v8 + 19784) - v11 )
    goto LABEL_14;
  *((_DWORD *)a2 + 145) = v9;
  v13 = (char *)a2 + 572;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 19776) == 3 )
      {
        v14 = _byteswap_ulong(*((_DWORD *)a2 + 146));
        if ( !v14 )
          SystemPrng(v13, 8LL);
        *((_DWORD *)a2 + 146) = _byteswap_ulong(v14 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(v13, 8LL) )
      {
        return 3221225626LL;
      }
      *((_BYTE *)a2 + 572) &= ~2u;
LABEL_14:
      v13 = (char *)a2 + 572;
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(__int64 *)((char *)a2 + 572);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (__int64)&a, 1u);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v16 = a3[36];
  v17 = a3[37];
  if ( v16 >= *(_DWORD *)(v8 + 19780) )
    v16 = *(_DWORD *)(v8 + 19780);
  if ( v17 >= *(_DWORD *)(v8 + 19784) )
    v17 = *(_DWORD *)(v8 + 19784);
  return IppFindOrCreateLocalAddress(
           v8,
           (unsigned int)&a,
           1,
           (_DWORD)a2,
           69,
           v17,
           v16,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
