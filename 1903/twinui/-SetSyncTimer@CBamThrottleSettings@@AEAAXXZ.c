/*
 * XREFs of ?SetSyncTimer@CBamThrottleSettings@@AEAAXXZ @ 0x18017C69C
 * Callers:
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18017C510 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::SetSyncTimer(CBamThrottleSettings *this)
{
  CSRWLock *p_WindowsSyncLock; // rdi
  unsigned int TimerSet; // ebx
  _TP_TIMER *pTimer; // rcx
  DWORD WindowSyncPeriodMs; // r9d
  _FILETIME DueTimeFileTime; // [rsp+30h] [rbp+8h] BYREF

  p_WindowsSyncLock = &this->_WindowsSyncLock;
  AcquireSRWLockExclusive(&this->_WindowsSyncLock.m_SRWLock);
  TimerSet = this->_TimerSet;
  this->_TimerSet = 1;
  ReleaseSRWLockExclusive(&p_WindowsSyncLock->m_SRWLock);
  if ( !TimerSet )
  {
    pTimer = this->_pTimer;
    WindowSyncPeriodMs = this->_WindowSyncPeriodMs;
    DueTimeFileTime = (_FILETIME)(-10000LL * WindowSyncPeriodMs);
    SetThreadpoolTimer(pTimer, &DueTimeFileTime, 0, WindowSyncPeriodMs);
  }
}
