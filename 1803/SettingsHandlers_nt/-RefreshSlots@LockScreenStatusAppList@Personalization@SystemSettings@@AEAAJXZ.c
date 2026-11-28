/*
 * XREFs of ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018AFAC
 * Callers:
 *     ?GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ @ 0x18018A670 (-GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x18018AAC0 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18018B744 (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018AFE4 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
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
    473LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)refreshed);
  return v2;
}
