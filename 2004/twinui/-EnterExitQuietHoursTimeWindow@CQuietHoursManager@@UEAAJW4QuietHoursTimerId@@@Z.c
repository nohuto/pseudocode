/*
 * XREFs of ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1803309D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180090924 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18009096C (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180090B50 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::EnterExitQuietHoursTimeWindow(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v2; // rsi
  CQuietHoursManager *v5; // rbx

  v2 = (RTL_SRWLOCK *)(a1 + 128);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  if ( a2 <= 2 )
  {
    CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)(a1 - 104));
LABEL_3:
    v5 = (CQuietHoursManager *)(a1 - 104);
    CQuietHoursManager::_UpdateTimers((__int64)v5, a2);
    goto LABEL_4;
  }
  if ( a2 != 3 )
    goto LABEL_3;
  if ( *(_DWORD *)(a1 + 76) == 2 )
    *(_DWORD *)(a1 + 76) = 1;
  v5 = (CQuietHoursManager *)(a1 - 104);
LABEL_4:
  CQuietHoursManager::_EvaluatePolicy(v5);
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
