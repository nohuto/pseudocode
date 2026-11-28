/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C624
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18002D3F0 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x1801DEFB0 (-SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180009040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChrom.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x18002C79C (--0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EdgeUiHint_CreateInstance(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  void *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r10
  const GUID *v11; // rdx
  int CanCastTo; // edi
  const GUID *v13; // r10
  int v14; // r8d
  __int64 v15; // r9
  volatile int *v16; // rdx
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v6 )
  {
    v4 = EdgeUiHint::EdgeUiHint(v6, a1, v7, 0LL);
    v8 = v4;
  }
  if ( v8 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_d974de47_45d3_49fb_aee2_3c70b62a302d, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a3 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      goto LABEL_9;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                  v9,
                  v10);
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(v13, v11) )
      {
        *a3 = v15 + 24;
LABEL_8:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_9:
        CanCastTo = 0;
        goto LABEL_10;
      }
      CanCastTo = v14;
    }
    if ( CanCastTo >= 0 )
      goto LABEL_8;
    v18 = 573LL;
  }
  else
  {
    CanCastTo = -2147024882;
    v18 = 572LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)CanCastTo);
LABEL_10:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::Release(
      v4,
      v16);
  return (unsigned int)CanCastTo;
}
