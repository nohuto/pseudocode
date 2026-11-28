/*
 * XREFs of sub_180220A90 @ 0x180220A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 */

signed int __fastcall sub_180220A90(LPARAM a1, HWND hWndParent)
{
  signed int result; // eax

  result = -2147418113;
  if ( *(_QWORD *)(a1 + 848) )
  {
    if ( sub_1800F5B38(hInstance, (LPCWSTR)0x7000, hWndParent, (DLGPROC)sub_18021EEA0, a1) <= 0 )
      return sub_180036360();
    else
      return 0;
  }
  return result;
}
