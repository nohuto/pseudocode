/*
 * XREFs of ?_UpdateLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800476DC
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043EA0 (-HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 * Callees:
 *     ?_UpdateLanguagePackInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180047968 (-_UpdateLanguagePackInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAA.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x180163B0C (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::_UpdateLanguageDescription(
        const unsigned __int16 **this)
{
  unsigned __int8 v2; // bl
  char v3; // r14
  int LanguageDescriptionResourceId; // eax
  unsigned int v5; // esi
  unsigned int v7; // esi
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // rcx
  int v13; // eax
  unsigned __int16 v14[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v18; // [rsp+60h] [rbp+20h] BYREF
  SystemSettings::DataModel *v19; // [rsp+68h] [rbp+28h] BYREF

  v18 = 20;
  v2 = 0;
  v3 = 0;
  LanguageDescriptionResourceId = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                                    (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
                                    this[40],
                                    (enum DISPLAY_LANGUAGE_STATE *)&v18,
                                    (const unsigned __int16 **)&v19);
  v5 = LanguageDescriptionResourceId;
  if ( LanguageDescriptionResourceId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C0,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)LanguageDescriptionResourceId,
      -2);
    return v5;
  }
  v7 = v18;
  if ( v18 != 20 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 35, &v18);
    if ( v7 == *((_DWORD *)this + 108) )
    {
      if ( v7 <= 0xA )
      {
        v13 = 1587;
        v2 = _bittest(&v13, v7);
      }
    }
    else
    {
      *(_QWORD *)v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14);
      v15 = -1LL;
      v16 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v19, v14, v8);
      v10 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C9,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
          (const char *)(unsigned int)ResourceStringById,
          -2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v18);
        return v10;
      }
      *((_DWORD *)this + 108) = v7;
      v11 = *(const unsigned __int16 **)v14;
      *(_QWORD *)v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      v12 = (unsigned __int16 *)this[49];
      if ( v12 )
        CoTaskMemFree(v12);
      this[49] = v11;
      this[51] = (const unsigned __int16 *)-1LL;
      this[50] = (const unsigned __int16 *)-1LL;
      v2 = 1;
      v3 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v18);
    if ( v2 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(this + 8),
        (const unsigned __int16 *)&stru_1802EA5D0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(this + 8),
        (const unsigned __int16 *)&stru_1802EA860);
    }
    if ( v3 )
      SystemSettings::DataModel::CLanguageInstalledProfileSetting::_UpdateLanguagePackInstallState((SystemSettings::DataModel::CLanguageInstalledProfileSetting *)this);
  }
  return 0LL;
}
