/*
 * XREFs of IsTransientLcid @ 0x18007A744
 * Callers:
 *     InsertLocaleHashNode @ 0x1800177D4 (InsertLocaleHashNode.c)
 *     VerpQueryValue @ 0x18003AA90 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003AF00 (lstrcmpW.c)
 *     GetLocaleInfoW @ 0x18003BB30 (GetLocaleInfoW.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DDC0 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetStringTypeExW @ 0x180042140 (GetStringTypeExW.c)
 *     LCIDToLocaleName @ 0x180042770 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x180063DA0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800C3E00 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
