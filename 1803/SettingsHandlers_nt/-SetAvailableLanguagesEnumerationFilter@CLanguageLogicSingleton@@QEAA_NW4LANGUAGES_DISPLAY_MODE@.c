/*
 * XREFs of ?SetAvailableLanguagesEnumerationFilter@CLanguageLogicSingleton@@QEAA_NW4LANGUAGES_DISPLAY_MODE@@PEBG1PEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAVCSettingBase@56@@Z @ 0x1800505CC
 * Callers:
 *     ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801123E0 (-GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x18008FCC8 (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

char __fastcall CLanguageLogicSingleton::SetAvailableLanguagesEnumerationFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        __int64 a6)
{
  char v7; // di
  int v8; // ebp
  __int64 v10; // rdx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  v7 = 0;
  v8 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 384, &v12);
  *(_DWORD *)(a1 + 336) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 288);
  if ( a4 && *a4 )
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 312,
           a4,
           -1LL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 312);
  if ( v8 >= 0 )
  {
    v10 = a6;
    *(_QWORD *)(a1 + 272) = a5;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=(a1 + 280, v10);
    if ( *(int *)(a1 + 264) < 2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 264));
      v7 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v12);
  return v7;
}
