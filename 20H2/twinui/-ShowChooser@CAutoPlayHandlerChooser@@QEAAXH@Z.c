/*
 * XREFs of ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x180150FE8
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x18015AB50 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180153214 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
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
