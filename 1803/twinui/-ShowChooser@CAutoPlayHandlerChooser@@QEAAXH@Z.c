/*
 * XREFs of ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1800F9BBC
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801026E0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1800FBABC (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowChooser(CAutoPlayHandlerChooser *this)
{
  if ( (*(unsigned int (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 216LL))(this) )
  {
    CAutoPlayHandlerChooser::_ShowFlyout(this);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 42);
    if ( !SHCreateThread(CAutoPlayHandlerChooser::s_ShowToastThreadProc, this, 8u, 0LL) )
      CAutoPlayHandlerChooser::Release(this);
  }
}
