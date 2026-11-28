/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x180018548
 * Callers:
 *     _dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__ @ 0x1800A7B90 (_dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180143C60 (--_E-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPE.c)
 * Callees:
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x18013E898 (--_GCJapaneseIMEData@@QEAAPEAXI@Z.c)
 */

int __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::~CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>(
        _QWORD *a1,
        unsigned int a2)
{
  CJapaneseIMEData *v3; // rcx

  *a1 = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  v3 = (CJapaneseIMEData *)a1[21];
  a1[21] = 0LL;
  if ( v3 )
    CJapaneseIMEData::`scalar deleting destructor'(v3, a2);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)a1);
}
