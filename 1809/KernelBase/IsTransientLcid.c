/*
 * XREFs of IsTransientLcid @ 0x18007F6A0
 * Callers:
 *     InsertLocaleHashNode @ 0x18001F3E8 (InsertLocaleHashNode.c)
 *     lstrcmpW @ 0x180035C80 (lstrcmpW.c)
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     LCIDToLocaleName @ 0x18003D550 (LCIDToLocaleName.c)
 *     GetStringTypeExW @ 0x180056D30 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005D2B0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800C5360 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
