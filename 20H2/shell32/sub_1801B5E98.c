/*
 * XREFs of sub_1801B5E98 @ 0x1801B5E98
 * Callers:
 *     PickIconDlg @ 0x1801B5B30 (PickIconDlg.c)
 *     sub_180278158 @ 0x180278158 (sub_180278158.c)
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 */

__int64 __fastcall sub_1801B5E98(HWND hWndParent, __int64 a2, int a3, _WORD *a4, int a5, _DWORD *a6)
{
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  unsigned int v12; // ebx
  __int64 result; // rax

  if ( !a4 || !a6 )
    return 2147942487LL;
  v10 = LocalAlloc(0x40u, 0x440uLL);
  v11 = v10;
  if ( v10 )
  {
    v10[6] = a5;
    *(_QWORD *)v10 = a2;
    v10[2] = a3;
    *((_QWORD *)v10 + 2) = a4;
    v10[7] = *a6;
    v12 = sub_1800F5B38(hInstance, (LPCWSTR)0x424, hWndParent, (DLGPROC)sub_1801B5B60, (LPARAM)v10);
    *a6 = v11[7];
    LocalFree(v11);
    return v12;
  }
  else
  {
    *a6 = 0;
    result = 2147942414LL;
    *a4 = 0;
  }
  return result;
}
