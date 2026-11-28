/*
 * XREFs of sub_18022A85C @ 0x18022A85C
 * Callers:
 *     sub_18005F170 @ 0x18005F170 (sub_18005F170.c)
 *     sub_180085948 @ 0x180085948 (sub_180085948.c)
 *     sub_180229CAC @ 0x180229CAC (sub_180229CAC.c)
 *     sub_18028670C @ 0x18028670C (sub_18028670C.c)
 *     sub_1804C7C8C @ 0x1804C7C8C (sub_1804C7C8C.c)
 *     sub_1804C8F48 @ 0x1804C8F48 (sub_1804C8F48.c)
 *     sub_1804C9270 @ 0x1804C9270 (sub_1804C9270.c)
 *     sub_18050F4F8 @ 0x18050F4F8 (sub_18050F4F8.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18022A85C(HKEY a1, const WCHAR *a2, DWORD *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, a3, 0LL, 0LL) == 0;
}
