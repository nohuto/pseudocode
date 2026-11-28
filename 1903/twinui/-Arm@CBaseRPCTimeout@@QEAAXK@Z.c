/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18012A72C
 * Callers:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029DA54 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x18038492C (-Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

void __fastcall CBaseRPCTimeout::Arm(CBaseRPCTimeout *this, DWORD dwTimeout)
{
  int v4; // eax
  DWORD DueTime; // eax

  CBaseRPCTimeout::Disarm(this);
  v4 = CoEnableCallCancellation(0LL);
  this->_hrCancelEnabled = v4;
  if ( v4 >= 0 )
  {
    DueTime = 5000;
    if ( dwTimeout )
      DueTime = dwTimeout;
    CreateTimerQueueTimer(&this->_hTimer, 0LL, CBaseRPCTimeout::s_Callback, this, DueTime, 0x3E8u, 0);
  }
}
