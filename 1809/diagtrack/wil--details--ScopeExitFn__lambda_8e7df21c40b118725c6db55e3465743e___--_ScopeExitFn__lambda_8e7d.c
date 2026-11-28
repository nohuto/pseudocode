/*
 * XREFs of wil::details::ScopeExitFn__lambda_8e7df21c40b118725c6db55e3465743e___::_ScopeExitFn__lambda_8e7df21c40b118725c6db55e3465743e___ @ 0x180078410
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$5 @ 0x18007951B (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$5.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18007CDA0 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_8e7df21c40b118725c6db55e3465743e___::_ScopeExitFn__lambda_8e7df21c40b118725c6db55e3465743e___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      **(Concurrency::details::_CancellationTokenState ***)a1,
      **(struct Concurrency::details::_CancellationTokenRegistration ***)(a1 + 8));
  }
}
