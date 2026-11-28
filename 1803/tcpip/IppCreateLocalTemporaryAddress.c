/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C015A16C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C01850AC (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C007F284 (IppRefreshAddressLifetimes.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C01591BC (IN6_IS_ADDR_ANYCAST.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // rbx
  unsigned __int32 v14; // edi
  PVOID *AddressInAddressSetUnderLock; // rax
  unsigned int v16; // ebx
  unsigned int v17; // edi
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3);
  v10 = *(_DWORD *)(v8 + 17680);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 0x80u) == 0 )
    return 3221226021LL;
  v11 = *(_DWORD *)(v8 + 17696);
  if ( a3[36] <= v11 )
    return 3221226021LL;
  v12 = *(_DWORD *)(a2 + 572);
  if ( v12 && v10 != 2 && (int)v9 - v12 < *(_DWORD *)(v8 + 17688) - v11 )
    goto LABEL_14;
  *(_DWORD *)(a2 + 572) = v9;
  v13 = a2 + 564;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 17680) == 3 )
      {
        v14 = _byteswap_ulong(*(_DWORD *)(a2 + 576));
        if ( !v14 )
          SystemPrng(v13, 8LL);
        *(_DWORD *)(a2 + 576) = _byteswap_ulong(v14 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(v13, 8LL) )
      {
        return 3221225626LL;
      }
      *(_BYTE *)(a2 + 564) &= ~2u;
LABEL_14:
      v13 = a2 + 564;
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(_QWORD *)(a2 + 564);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (char *)&a, 1);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v16 = a3[35];
  v17 = a3[36];
  if ( v16 >= *(_DWORD *)(v8 + 17684) )
    v16 = *(_DWORD *)(v8 + 17684);
  if ( v17 >= *(_DWORD *)(v8 + 17688) )
    v17 = *(_DWORD *)(v8 + 17688);
  return IppFindOrCreateLocalAddress(
           v8,
           (unsigned int)&a,
           1,
           a2,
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
