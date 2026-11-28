/*
 * XREFs of ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C
 * Callers:
 *     ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4 (-InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z.c)
 *     ?SetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@MEAAJPEAVCDisplayLanguage@23@@Z @ 0x180045F90 (-SetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@MEAAJPEAVCDisplayLangua.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18004D124 (--$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguageSettingsTelemetryProv.c)
 *     ??1AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x18004E368 (--1AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004F328 (-GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18004F528 (-GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18005039C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?Stop@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXJ@Z @ 0x1800508AC (-Stop@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXJ@Z.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x180163B0C (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x180226EDC (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x180227560 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::AddLanguageProfile(CAddALanguageData **this, const unsigned __int16 *a2)
{
  int LanguageProperties; // ebx
  __int64 v5; // rdx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v12[4]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  SystemSettings::DataModel *v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned __int16 *v17; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v18; // [rsp+60h] [rbp-A0h]
  const unsigned __int16 *NonEmptyLanguageName; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  int v21; // [rsp+98h] [rbp-68h]
  _BYTE v22[320]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v23[1024]; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int16 v24[1648]; // [rsp+5F0h] [rbp+4F0h] BYREF
  unsigned __int16 v25[256]; // [rsp+12D0h] [rbp+11D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+14F8h] [rbp+13F8h]

  v15[1] = (SystemSettings::DataModel *)-2LL;
  LanguageProperties = CAddALanguageData::AddLanguageToUserLanguageList(this[22], a2);
  if ( LanguageProperties >= 0 )
  {
    LanguageProperties = GetLanguageProperties(a2, (struct LANGITEMTYPE *)v23);
    if ( LanguageProperties < 0 )
    {
      v5 = 301LL;
      goto LABEL_3;
    }
    LanguageProperties = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                           (CLanguageLogicSingleton *)this,
                           a2,
                           (enum DISPLAY_LANGUAGE_STATE *)&v11,
                           (const unsigned __int16 **)v15);
    if ( LanguageProperties < 0 )
    {
      v5 = 306LL;
      goto LABEL_3;
    }
    *(_QWORD *)v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    v13 = -1LL;
    v14 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v15[0], (STRSAFE_LPWSTR *)v12, v6);
    LanguageProperties = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      memset_0(v25, 0, sizeof(v25));
      ResourceStringById = CLanguageLogicSingleton::GetNativeName((struct LANGITEMTYPE *)v23, (LPCWSTR)a2, v9, v25);
      LanguageProperties = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        memset_0(&v16, 0, 0x58uLL);
        v16 = 3;
        v17 = a2;
        v18 = v25;
        NonEmptyLanguageName = CLanguageLogicSingleton::GetNonEmptyLanguageName(v24, (struct LANGITEMTYPE *)v23);
        v21 = v11;
        v20 = *(_QWORD *)v12;
        SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
          (__int64)this,
          (__int64)&v16);
        LanguageSettingsTelemetryProvider::AddLanguageRequest::Start<_LanguageSettingNotificationItem &>(
          (LanguageSettingsTelemetryProvider::AddLanguageRequest *)v22,
          (struct _LanguageSettingNotificationItem *)&v16);
        LanguageSettingsTelemetryProvider::AddLanguageRequest::Stop((LanguageSettingsTelemetryProvider::AddLanguageRequest *)v22);
        LanguageProperties = 0;
        LanguageSettingsTelemetryProvider::AddLanguageRequest::~AddLanguageRequest((LanguageSettingsTelemetryProvider::AddLanguageRequest *)v22);
        goto LABEL_14;
      }
      v8 = 315LL;
    }
    else
    {
      v8 = 309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v12);
    return (unsigned int)LanguageProperties;
  }
  v5 = 297LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
    (const char *)(unsigned int)LanguageProperties);
  return (unsigned int)LanguageProperties;
}
