/*
 * XREFs of IppFindSourceAtDpcHelper @ 0x1C0061158
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0061018 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppFindBestSourceAddressOnHost @ 0x1C0061EFC (IppFindBestSourceAddressOnHost.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C009FEAC (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017BF20 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindSourceAtDpcHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _BYTE *a6)
{
  __int64 v6; // rbx
  __int64 BestSourceAddressOnInterface; // rdi
  __int64 BestSourceAddressOnHost; // rbp
  _QWORD *v12; // r12
  __int64 v13; // rax
  __int64 v14; // rdx
  int InterfaceScopeZoneInline; // eax
  int v16; // r8d
  __int64 v18; // r9

  LODWORD(v6) = 0;
  BestSourceAddressOnInterface = a4;
  BestSourceAddressOnHost = 0LL;
  if ( *(_DWORD *)a2 == 1634496585 && *(_DWORD *)(a2 + 24) == 4 )
    a3 = *(_QWORD *)(a2 + 8);
  v12 = *(_QWORD **)(a2 + 8);
  if ( a4 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a4 + 32), 1LL);
  }
  else
  {
    if ( !a3 )
    {
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v12, a1, a2);
      goto LABEL_14;
    }
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a3, a1, a2);
    if ( !BestSourceAddressOnInterface )
      goto LABEL_14;
  }
  v13 = IppFindBestSourceAddressOnHost(v12, a1, a2);
  if ( v13 == BestSourceAddressOnInterface )
  {
    if ( (_QWORD *)a3 != v12 )
      *(_BYTE *)a5 |= 2u;
  }
  else
  {
    *(_BYTE *)a5 |= 1u;
  }
  if ( v13 )
    IppDereferenceLocalAddress(v13);
  BestSourceAddressOnHost = BestSourceAddressOnInterface;
  IppGetInterfaceScopeZoneInline(v12, *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a3, v14);
  if ( v16 != InterfaceScopeZoneInline )
  {
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
    BestSourceAddressOnHost = 0LL;
    *a6 = 1;
  }
LABEL_14:
  if ( (byte_1C0206F35 & 2) != 0 )
  {
    if ( BestSourceAddressOnHost )
      v18 = **(_QWORD **)(BestSourceAddressOnHost + 16);
    else
      LODWORD(v18) = 0;
    if ( BestSourceAddressOnInterface )
      v6 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
    IppLogSrcAddrLookupEvent(*v12, a1, v6, v18, a3, (__int64)v12, *a5);
  }
  return BestSourceAddressOnHost;
}
