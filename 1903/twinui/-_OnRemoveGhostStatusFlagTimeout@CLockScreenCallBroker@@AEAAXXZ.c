/*
 * XREFs of ?_OnRemoveGhostStatusFlagTimeout@CLockScreenCallBroker@@AEAAXXZ @ 0x1802C4988
 * Callers:
 *     ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C4D90 (-v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLockScreenCallBroker::_OnRemoveGhostStatusFlagTimeout(CLockScreenCallBroker *this)
{
  IImmersiveApplication *ptr; // rcx

  KillTimer(this->_hwnd, 2uLL);
  ptr = this->_spApp.ptr_;
  if ( ptr )
    ptr->RemoveGhostStatusFlag(ptr, GSF_LOCKSCREENACTIVATION);
}
