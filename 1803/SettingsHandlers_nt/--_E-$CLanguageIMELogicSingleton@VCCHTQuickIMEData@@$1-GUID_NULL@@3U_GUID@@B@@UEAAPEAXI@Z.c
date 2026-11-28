/*
 * XREFs of ??_E?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x1801549C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x180014E5C (--1-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 */

_QWORD *__fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
