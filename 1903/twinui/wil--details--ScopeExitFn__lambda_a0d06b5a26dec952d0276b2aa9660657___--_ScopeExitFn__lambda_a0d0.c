/*
 * XREFs of wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___ @ 0x1800C4150
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803CDE68 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803D50E0 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D63F8 (-UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___(
        __int64 a1)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(*(Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **)a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x53Fu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v2);
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> **)(a1 + 8),
      0);
  }
}
