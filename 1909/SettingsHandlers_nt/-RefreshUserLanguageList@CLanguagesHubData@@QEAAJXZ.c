/*
 * XREFs of ?RefreshUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x18008D7A8
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008E308 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguagesHubData::RefreshUserLanguageList(_RTL_CRITICAL_SECTION *this)
{
  int UserLanguageList; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(this, &v6);
  UserLanguageList = GetUserLanguageList(&this[1]);
  v3 = UserLanguageList;
  if ( UserLanguageList >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
      (const char *)(unsigned int)UserLanguageList,
      -2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v6);
  return v3;
}
