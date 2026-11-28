/*
 * XREFs of IsTransientLcid @ 0x180081AD0
 * Callers:
 *     InsertLocaleHashNode @ 0x18001A5F8 (InsertLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x18001AE60 (LCIDToLocaleName.c)
 *     LCMapStringW @ 0x18001D260 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x18001E900 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     GetStringTypeExW @ 0x1800240B0 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x180054FF0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800EDD60 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
