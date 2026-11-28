/*
 * XREFs of wil::details::ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___::_ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___ @ 0x1800F9604
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803F8548 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803FCC38 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___::_ScopeExitFn__lambda_b9d37c14d534ce1b7488571e65d44fd1___(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(
           *(Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **)a1,
           Hidden);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x52Cu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v1);
  }
}
