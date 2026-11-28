/*
 * XREFs of sub_180386EB4 @ 0x180386EB4
 * Callers:
 *     sub_18036A9B0 @ 0x18036A9B0 (sub_18036A9B0.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 */

INT_PTR __fastcall sub_180386EB4(HWND hWndParent, LPARAM a2)
{
  INT_PTR result; // rax

  result = sub_1800F5B38(hInstance, (LPCWSTR)0x422, hWndParent, (DLGPROC)sub_18036AB20, a2);
  if ( !(_DWORD)result )
    return 2LL;
  return result;
}
