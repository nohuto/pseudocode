/*
 * XREFs of ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x1801789A8
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015E0F0 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18015E838 (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
        SystemSettings::Personalization::LockScreenSingleton *this,
        struct lockframework::ILockScreenSettingsTileManager **a2)
{
  *a2 = 0LL;
  if ( qword_180369FC8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180369FC8 + 8LL))(qword_180369FC8);
    *a2 = (struct lockframework::ILockScreenSettingsTileManager *)qword_180369FC8;
  }
  return 0LL;
}
