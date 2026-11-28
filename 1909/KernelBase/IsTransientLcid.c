/*
 * XREFs of IsTransientLcid @ 0x18007B084
 * Callers:
 *     InsertLocaleHashNode @ 0x1800177C4 (InsertLocaleHashNode.c)
 *     GetStringTypeExW @ 0x18003AC80 (GetStringTypeExW.c)
 *     VerpQueryValue @ 0x18003AF00 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003B370 (lstrcmpW.c)
 *     GetLocaleInfoW @ 0x18003BFA0 (GetLocaleInfoW.c)
 *     lstrcmpiW @ 0x18003C490 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C770 (StrStrIW.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DE90 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     LCIDToLocaleName @ 0x1800425C0 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x180064560 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800C38E0 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
