/*
 * XREFs of sub_18050BDDC @ 0x18050BDDC
 * Callers:
 *     sub_180059C50 @ 0x180059C50 (sub_180059C50.c)
 *     sub_18005A74C @ 0x18005A74C (sub_18005A74C.c)
 *     sub_1801B5B60 @ 0x1801B5B60 (sub_1801B5B60.c)
 *     sub_1802F09F4 @ 0x1802F09F4 (sub_1802F09F4.c)
 *     sub_18030E2B4 @ 0x18030E2B4 (sub_18030E2B4.c)
 *     sub_18032E900 @ 0x18032E900 (sub_18032E900.c)
 *     sub_180542EF8 @ 0x180542EF8 (sub_180542EF8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18050BDDC(HDC hdc, int x, int y, UINT options, RECT *lprect, LPCWSTR lpString, UINT c)
{
  DWORD Layout; // eax

  if ( c )
  {
    Layout = GetLayout(hdc);
    if ( Layout != -1 && (Layout & 1) != 0 )
      --x;
  }
  return ExtTextOutW(hdc, x, y, options, lprect, lpString, c, 0LL);
}
