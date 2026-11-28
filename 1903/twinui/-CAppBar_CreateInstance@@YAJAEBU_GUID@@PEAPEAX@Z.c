/*
 * XREFs of ?CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F6E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ??0AppBarInvoker@@QEAA@XZ @ 0x1801F6CB0 (--0AppBarInvoker@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801F6F50 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1801F6F50.c)
 */

__int64 __fastcall CAppBar_CreateInstance(const _GUID *riid, void **ppv)
{
  AppBarInvoker *v4; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation> *v5; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation> *v6; // rax
  HRESULT CanCastTo; // edi
  unsigned int v8; // edx
  bool *v9; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppv = 0LL;
  v4 = (AppBarInvoker *)operator new(0x58uLL, &std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    AppBarInvoker::AppBarInvoker(v4);
    v5 = v6;
  }
  if ( !v5 )
  {
    CanCastTo = -2147024882;
    v8 = 370;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", CanCastTo);
    goto LABEL_12;
  }
  *ppv = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppv = v5;
    v5->AddRef(v5);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::CanCastTo(
                  v5,
                  riid,
                  ppv,
                  v9);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
  }
  if ( CanCastTo < 0 )
  {
    v8 = 371;
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)v5);
  return (unsigned int)CanCastTo;
}
