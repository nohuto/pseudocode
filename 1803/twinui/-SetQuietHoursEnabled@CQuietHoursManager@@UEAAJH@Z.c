/*
 * XREFs of ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1802DC5B0
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1802DC140 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 * Callees:
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1802DCA48 (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1802DCD08 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetQuietHoursEnabled(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // ebx

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  BYTE5(this[8].Ptr) = a2 != 0;
  v5 = CQuietHoursManager::_PersistSetting(&this[-13], 0LL);
  if ( v5 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
