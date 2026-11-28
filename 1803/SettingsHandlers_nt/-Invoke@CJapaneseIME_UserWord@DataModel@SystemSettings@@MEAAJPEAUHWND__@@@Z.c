/*
 * XREFs of ?Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180146890
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180135E60 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_G.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x1801564B8 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::Invoke(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        HWND a2)
{
  __int64 v3; // rcx
  int LogicInstance; // edi
  CIMECommonLogic *v6; // [rsp+30h] [rbp+8h] BYREF

  *((_WORD *)this + 205) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 312,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E6238);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E2160);
  LogicInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetLogicInstance(
                    v3,
                    (__int64 *)&v6);
  if ( LogicInstance >= 0 )
  {
    *((_BYTE *)this + 408) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802DB2A0);
    CIMECommonLogic::RegisterUserWord(v6);
  }
  return (unsigned int)LogicInstance;
}
