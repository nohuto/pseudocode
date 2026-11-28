/*
 * XREFs of ??_E?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180154A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ @ 0x180014F44 (--1-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1-CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ.c)
 */

_QWORD *__fastcall CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::~CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
