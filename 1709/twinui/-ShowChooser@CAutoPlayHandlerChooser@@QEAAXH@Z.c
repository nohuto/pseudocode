/*
 * XREFs of ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801BB8CC
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801C43E0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801BD7C4 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowChooser(CAutoPlayHandlerChooser *this, __int64 fShow)
{
  if ( ((unsigned int (__fastcall *)(CAutoPlayHandlerChooser *, __int64))this->ShouldSkipToast)(this, fShow) )
  {
    CAutoPlayHandlerChooser::_ShowFlyout(this);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
    if ( !SHCreateThread(CAutoPlayHandlerChooser::s_ShowToastThreadProc, this, 8u, 0LL) )
      CAutoPlayHandlerChooser::Release(this);
  }
}
