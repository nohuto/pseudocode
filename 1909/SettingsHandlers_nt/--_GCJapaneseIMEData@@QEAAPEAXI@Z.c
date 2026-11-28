/*
 * XREFs of ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x18013E898
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x180018548 (--1-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ.c)
 *     _std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch$1 @ 0x18013DABC (_std--shared_ptr_CHandWritingData_--_Resetp_CHandWritingData__--_1_--catch$1.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ @ 0x180144070 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_.c)
 * Callees:
 *     <none>
 */

CJapaneseIMEData *__fastcall CJapaneseIMEData::`scalar deleting destructor'(CJapaneseIMEData *this)
{
  operator delete(this);
  return this;
}
