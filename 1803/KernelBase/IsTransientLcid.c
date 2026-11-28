/*
 * XREFs of IsTransientLcid @ 0x18006F538
 * Callers:
 *     InsertLocaleHashNode @ 0x18000B4E8 (InsertLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x18000F4A0 (LCIDToLocaleName.c)
 *     VerpQueryValue @ 0x180010E30 (VerpQueryValue.c)
 *     lstrcmpW @ 0x180011340 (lstrcmpW.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringW @ 0x180013940 (LCMapStringW.c)
 *     GetStringTypeExW @ 0x180046C70 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x1800559B0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800AEF60 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
