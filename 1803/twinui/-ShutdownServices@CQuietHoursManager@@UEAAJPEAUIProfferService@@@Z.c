/*
 * XREFs of ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1802DC620
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x1802DC844 (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1802DC8F0 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::ShutdownServices(RTL_SRWLOCK *this, struct IProfferService *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  CQuietHoursManager::_CancelTimers((CQuietHoursManager *)&this[-5]);
  BYTE5(this[16].Ptr) = 0;
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-5]);
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
