/*
 * XREFs of sub_1804EE0F8 @ 0x1804EE0F8
 * Callers:
 *     sub_180041380 @ 0x180041380 (sub_180041380.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EE0F8(__int64 a1, const WCHAR *a2, DWORD a3, const BYTE *lpData, DWORD cbData)
{
  return RegSetValueExW(*(HKEY *)(a1 + 1208), a2, 0, a3, lpData, cbData) != 0 ? 0x80004005 : 0;
}
