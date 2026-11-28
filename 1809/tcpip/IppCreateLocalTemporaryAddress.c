/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C00E1CD8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C009E96C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8 (IppFindAddressInAddressSetUnderLock.c)
 *     IppRefreshAddressLifetimes @ 0x1C00A6EC4 (IppRefreshAddressLifetimes.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C00DB250 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v12; // eax
  int v13; // edx
  __int64 v14; // rbx
  unsigned __int32 v15; // edi
  PVOID *AddressInAddressSetUnderLock; // rax
  unsigned int v17; // ebx
  unsigned int v18; // edi
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3);
  v10 = *(_DWORD *)(v8 + 19776);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 0x80u) == 0 )
    return 3221226021LL;
  v12 = *(_DWORD *)(v8 + 19792);
  if ( a3[37] <= v12 )
    return 3221226021LL;
  v13 = *(_DWORD *)(a2 + 572);
  if ( v13 && v10 != 2 && (int)v9 - v13 < *(_DWORD *)(v8 + 19784) - v12 )
    goto LABEL_15;
  *(_DWORD *)(a2 + 572) = v9;
  v14 = a2 + 564;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 19776) == 3 )
      {
        v15 = _byteswap_ulong(*(_DWORD *)(a2 + 576));
        if ( !v15 )
          SystemPrng(v14, 8LL);
        *(_DWORD *)(a2 + 576) = _byteswap_ulong(v15 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(v14, 8LL) )
      {
        return 3221225626LL;
      }
      *(_BYTE *)(a2 + 564) &= ~2u;
LABEL_15:
      v14 = a2 + 564;
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(_QWORD *)(a2 + 564);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (char *)&a, 1u);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v17 = a3[36];
  v18 = a3[37];
  if ( v17 >= *(_DWORD *)(v8 + 19780) )
    v17 = *(_DWORD *)(v8 + 19780);
  if ( v18 >= *(_DWORD *)(v8 + 19784) )
    v18 = *(_DWORD *)(v8 + 19784);
  return IppFindOrCreateLocalAddress(
           v8,
           &a,
           1,
           a2,
           69,
           v18,
           v17,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
