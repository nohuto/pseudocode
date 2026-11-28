/*
 * XREFs of ?GetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800437B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009D160 (-GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800C93A4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::GetValue(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int ResourceStringValue; // ebx
  __int64 v8; // rdx
  unsigned __int16 **v10; // r8
  int String; // eax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // r8
  unsigned __int8 v14; // cl
  struct IInspectable **v15; // r8
  struct IInspectable **v16; // r8
  unsigned __int16 *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E62B8, (const unsigned __int16 *)a3) )
  {
    if ( *((_BYTE *)this + 364) )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Language_DisplayLanguageInstalling",
                              a3,
                              v6);
      if ( ResourceStringValue < 0 )
      {
        v8 = 889LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
          (const char *)(unsigned int)ResourceStringValue,
          (int)v17);
        return (unsigned int)ResourceStringValue;
      }
    }
    else
    {
      if ( *((int *)this + 90) < 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
        v10 = (unsigned __int16 **)*((unsigned int *)this + 90);
        v18 = -1LL;
        v19 = -1LL;
        String = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                   (SystemSettings::DataModel *)L"SystemSettings_Language_DisplayLanguageInstallFailed",
                   (const unsigned __int16 *)&v17,
                   v10);
        ResourceStringValue = String;
        if ( String >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v17, a3);
          ResourceStringValue = String;
          if ( String >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
            return 0LL;
          }
          v12 = 900LL;
        }
        else
        {
          v12 = 898LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
          (const char *)(unsigned int)String,
          (int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
        return (unsigned int)ResourceStringValue;
      }
      if ( *((_BYTE *)this + 365) )
      {
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)L"SystemSettings_Language_Description_ChangePendingNextLogOn",
                                a3,
                                v6);
        if ( ResourceStringValue < 0 )
        {
          v8 = 904LL;
          goto LABEL_5;
        }
      }
      else
      {
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                (const unsigned __int16 *)&PreviousValue,
                                a3);
        if ( ResourceStringValue < 0 )
        {
          v8 = 908LL;
          goto LABEL_5;
        }
      }
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EAB98, (const unsigned __int16 *)v6) )
  {
    v14 = *((_BYTE *)this + 364) || *((int *)this + 90) < 0 || *((_BYTE *)this + 365);
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 914LL;
      goto LABEL_5;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EABC0, v13) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_DisplayLanguageDropdown_Description",
                            a3,
                            v15);
    if ( ResourceStringValue < 0 )
    {
      v8 = 918LL;
      goto LABEL_5;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EABF8, (const unsigned __int16 *)v15) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Language_DisplayLanguageDropdown_HelpTextDescription",
                            a3,
                            v16);
    if ( ResourceStringValue < 0 )
    {
      v8 = 922LL;
      goto LABEL_5;
    }
  }
  else
  {
    ResourceStringValue = SystemSettings::DataModel::CListSetting::GetValue(this, (HSTRING)a2, a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 926LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
