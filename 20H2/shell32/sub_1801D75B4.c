/*
 * XREFs of sub_1801D75B4 @ 0x1801D75B4
 * Callers:
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 *     sub_1801C96A4 @ 0x1801C96A4 (sub_1801C96A4.c)
 *     sub_1801CA140 @ 0x1801CA140 (sub_1801CA140.c)
 *     PrepareDiscForBurnRunDllW @ 0x1801CB760 (PrepareDiscForBurnRunDllW.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_1801D3198 @ 0x1801D3198 (sub_1801D3198.c)
 *     sub_1801D7380 @ 0x1801D7380 (sub_1801D7380.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D2CC4 @ 0x1801D2CC4 (sub_1801D2CC4.c)
 *     sub_1801D3BE0 @ 0x1801D3BE0 (sub_1801D3BE0.c)
 */

__int64 __fastcall sub_1801D75B4(const WCHAR *a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1801D2CC4(a1, &pv) >= 0 )
  {
    v1 = sub_1801D3BE0((LPCITEMIDLIST)pv, 1);
    CoTaskMemFree(pv);
  }
  return v1;
}
