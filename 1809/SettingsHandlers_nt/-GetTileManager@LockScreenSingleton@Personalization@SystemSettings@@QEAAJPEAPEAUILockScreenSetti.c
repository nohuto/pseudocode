/*
 * XREFs of ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x1801A2938
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180187830 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x180187F78 (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
        SystemSettings::Personalization::LockScreenSingleton *this,
        struct lockframework::ILockScreenSettingsTileManager **a2)
{
  *a2 = 0LL;
  if ( qword_1803E4368 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803E4368 + 8LL))(qword_1803E4368);
    *a2 = (struct lockframework::ILockScreenSettingsTileManager *)qword_1803E4368;
  }
  return 0LL;
}
