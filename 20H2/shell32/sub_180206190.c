/*
 * XREFs of sub_180206190 @ 0x180206190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 */

__int64 __fastcall sub_180206190(_DWORD *a1, HWND hWndParent)
{
  __int64 result; // rax

  a1[42] = 0;
  sub_1800F5B38(hInstance, (LPCWSTR)((a1[22] & 0x20 | 0xA0000uLL) >> 5), hWndParent, (DLGPROC)sub_180209A70, (LPARAM)a1);
  result = (unsigned int)a1[42];
  if ( (int)result >= 0 && !a1[28] )
  {
    result = 2147500036LL;
    a1[42] = -2147467260;
  }
  return result;
}
