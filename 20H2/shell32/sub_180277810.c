/*
 * XREFs of sub_180277810 @ 0x180277810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_18027720C @ 0x18027720C (sub_18027720C.c)
 *     sub_180277CF8 @ 0x180277CF8 (sub_180277CF8.c)
 *     sub_180277FC8 @ 0x180277FC8 (sub_180277FC8.c)
 */

__int64 __fastcall sub_180277810(HWND hWnd, int a2, unsigned __int64 a3, __int64 a4)
{
  int v5; // esi
  LONG_PTR WindowLongPtrW; // rax
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  LONG_PTR v13; // rbx

  v5 = 0;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v10 = a2 - 2;
  if ( v10 )
  {
    v11 = v10 - 76;
    if ( v11 )
    {
      v12 = v11 - 194;
      if ( v12 )
      {
        if ( v12 == 1 )
          return (int)sub_180277CF8(WindowLongPtrW, hWnd, a3 >> 16, (unsigned __int16)a3);
      }
      else
      {
        v13 = *(_QWORD *)(a4 + 48);
        SetWindowLongPtrW(hWnd, 16, v13);
        sub_180277FC8(v13, hWnd);
      }
    }
    else
    {
      if ( *(_DWORD *)(a4 + 16) == -202 )
        sub_18027720C(WindowLongPtrW, hWnd);
      return 1;
    }
  }
  else if ( WindowLongPtrW )
  {
    sub_1801CBCA8(hWnd, 14184, 0LL);
  }
  return v5;
}
