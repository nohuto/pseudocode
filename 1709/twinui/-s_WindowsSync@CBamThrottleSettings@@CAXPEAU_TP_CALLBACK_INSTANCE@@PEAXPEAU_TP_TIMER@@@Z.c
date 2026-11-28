/*
 * XREFs of ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002A8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::s_WindowsSync(
        _TP_CALLBACK_INSTANCE *Instance,
        CBamThrottleSettings *Context,
        _TP_TIMER *Timer)
{
  _RTL_SRWLOCK *p_m_SRWLock; // rbx

  p_m_SRWLock = &Context->_WindowsSyncLock.m_SRWLock;
  AcquireSRWLockExclusive(&Context->_WindowsSyncLock.m_SRWLock);
  Context->_TimerSet = 0;
  ReleaseSRWLockExclusive(p_m_SRWLock);
  CBamThrottleSettings::WindowsSyncAndReport(Context, 1, 0);
}
