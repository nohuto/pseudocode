/*
 * XREFs of ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18011992C
 * Callers:
 *     ?GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ @ 0x180119740 (-GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x1801197CC (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x18011A780 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180119BEC (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(
        SystemSettings::Personalization::LockScreenStatusAppList *this)
{
  int refreshed; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(this, 0);
  v2 = refreshed;
  if ( refreshed >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)refreshed);
  return v2;
}
