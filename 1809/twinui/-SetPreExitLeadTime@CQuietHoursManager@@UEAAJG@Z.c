/*
 * XREFs of ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x18033F6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180087D10 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetPreExitLeadTime(RTL_SRWLOCK *this, __int16 a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  WORD2(this[11].Ptr) = a2;
  CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
