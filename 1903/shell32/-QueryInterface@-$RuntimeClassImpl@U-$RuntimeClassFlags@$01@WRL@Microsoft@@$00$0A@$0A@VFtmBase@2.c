/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800539D0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122260 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180122260.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122270 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180122270.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180053AA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v3; // ebx
  const GUID *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r10
  const GUID *v7; // rcx
  __int64 v8; // r10
  const GUID *v9; // rcx
  void (*v10)(void); // rax
  __int64 v12; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v10 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    goto LABEL_5;
  if ( InlineIsEqualGUID(v4, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)v5 = v8;
    goto LABEL_15;
  }
  if ( !InlineIsEqualGUID(v7, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705) )
  {
    if ( InlineIsEqualGUID(v9, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad) )
      *(_QWORD *)v5 = v12 + 8;
    else
      v3 = -2147467262;
LABEL_15:
    if ( v3 < 0 )
      return (unsigned int)v3;
    goto LABEL_6;
  }
LABEL_5:
  *(_QWORD *)v5 = v6;
LABEL_6:
  v10 = *(void (**)(void))(**(_QWORD **)v5 + 8LL);
LABEL_7:
  v10();
  return (unsigned int)v3;
}
