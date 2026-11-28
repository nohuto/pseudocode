/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ @ 0x180144070
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x18013E898 (--_GCJapaneseIMEData@@QEAAPEAXI@Z.c)
 */

CJapaneseIMEData *__fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::OnSingletonDeinit(
        __int64 a1)
{
  CJapaneseIMEData *result; // rax

  result = *(CJapaneseIMEData **)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( result )
    return CJapaneseIMEData::`scalar deleting destructor'(result);
  return result;
}
