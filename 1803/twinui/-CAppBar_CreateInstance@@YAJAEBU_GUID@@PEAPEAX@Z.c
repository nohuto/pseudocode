/*
 * XREFs of ?CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180183430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0AppBarInvoker@@QEAA@XZ @ 0x180183298 (--0AppBarInvoker@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180183518 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180183518.c)
 */

__int64 __fastcall CAppBar_CreateInstance(GUID *rguid1, AppBarInvoker **a2)
{
  AppBarInvoker *v4; // rax
  AppBarInvoker *v5; // rdi
  int CanCastTo; // ebx
  __int64 v7; // rdx
  volatile int *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = (AppBarInvoker *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = AppBarInvoker::AppBarInvoker(v4);
  if ( !v5 )
  {
    CanCastTo = -2147024882;
    v7 = 370LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_12;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v5;
    (*(void (__fastcall **)(AppBarInvoker *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::CanCastTo(
                  v5,
                  rguid1,
                  a2);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(AppBarInvoker *))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  if ( CanCastTo < 0 )
  {
    v7 = 371LL;
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(
      (__int64)v5,
      v8);
  return (unsigned int)CanCastTo;
}
