/*
 * XREFs of IsTransientLcid @ 0x18007A4C0
 * Callers:
 *     InsertLocaleHashNode @ 0x180018F88 (InsertLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x1800197F0 (LCIDToLocaleName.c)
 *     LCMapStringW @ 0x18001BBF0 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x18001D290 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     lstrcmpW @ 0x180021BF0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x180022260 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022710 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180022A40 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x180062670 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800CB420 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
