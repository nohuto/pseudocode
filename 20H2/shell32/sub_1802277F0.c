/*
 * XREFs of sub_1802277F0 @ 0x1802277F0
 * Callers:
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802277F0(HSTRING *a1, const WCHAR *a2, UINT32 a3)
{
  WindowsDeleteString(*a1);
  *a1 = 0LL;
  return WindowsCreateString(a2, a3, a1);
}
