/*
 * XREFs of IsTransientLcid @ 0x180079EC0
 * Callers:
 *     InsertLocaleHashNode @ 0x180018E98 (InsertLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x180019700 (LCIDToLocaleName.c)
 *     LCMapStringW @ 0x18001BAE0 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x18001D180 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     lstrcmpW @ 0x1800217F0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x180021E60 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180022640 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x1800620B0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800CB400 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
