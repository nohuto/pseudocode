/*
 * XREFs of ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x1802DC480
 * Callers:
 *     <none>
 * Callees:
 *     ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1802DCA48 (-_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1802DCD08 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SetEntryTime(RTL_SRWLOCK *this, __int16 a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // ebx

  v2 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  LOWORD(this[11].Ptr) = a2;
  v5 = CQuietHoursManager::_PersistSetting(&this[-13], 1LL);
  if ( v5 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
