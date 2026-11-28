/*
 * XREFs of IppFindSourceAtDpcHelper @ 0x1C0092FE4
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0092EB8 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0072E24 (IppFindBestSourceAddressOnHost.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093130 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017D7BC (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindSourceAtDpcHelper(
        IN6_ADDR *Buf1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        _DWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rbx
  __int64 BestSourceAddressOnInterface; // rdi
  __int64 v11; // rbp
  __int64 *v12; // r12
  __int64 BestSourceAddressOnHost; // rax
  int v14; // edx
  int InterfaceScopeZoneInline; // eax
  int v16; // r8d
  __int64 v18; // r9

  LODWORD(v6) = 0;
  BestSourceAddressOnInterface = a4;
  v11 = 0LL;
  if ( *(_DWORD *)a2 == 1634496585 && *(_DWORD *)(a2 + 24) == 4 )
    a3 = *(unsigned int **)(a2 + 8);
  v12 = *(__int64 **)(a2 + 8);
  if ( a4 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a4 + 32), 1);
LABEL_4:
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v12, Buf1, a2);
    if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
    {
      if ( a3 != (unsigned int *)v12 )
        *(_BYTE *)a5 |= 2u;
    }
    else
    {
      *(_BYTE *)a5 |= 1u;
    }
    if ( BestSourceAddressOnHost )
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
    v11 = BestSourceAddressOnInterface;
    IppGetInterfaceScopeZoneInline(
      (unsigned int *)v12,
      *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a3, v14);
    if ( v16 != InterfaceScopeZoneInline )
    {
      IppDereferenceLocalAddress(BestSourceAddressOnInterface);
      v11 = 0LL;
      *a6 = 1;
    }
    goto LABEL_11;
  }
  if ( !a3 )
  {
    v11 = IppFindBestSourceAddressOnHost(v12, Buf1, a2);
    goto LABEL_11;
  }
  BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface((__int64)a3, Buf1, a2);
  if ( BestSourceAddressOnInterface )
    goto LABEL_4;
LABEL_11:
  if ( (byte_1C020ACB5 & 2) != 0 )
  {
    if ( v11 )
      v18 = **(_QWORD **)(v11 + 16);
    else
      LODWORD(v18) = 0;
    if ( BestSourceAddressOnInterface )
      v6 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
    IppLogSrcAddrLookupEvent(*v12, (_DWORD)Buf1, v6, v18, (__int64)a3, (__int64)v12, *a5);
  }
  return v11;
}
