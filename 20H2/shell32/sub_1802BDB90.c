/*
 * XREFs of sub_1802BDB90 @ 0x1802BDB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BDD64 @ 0x1802BDD64 (sub_1802BDD64.c)
 *     sub_1802C3B6C @ 0x1802C3B6C (sub_1802C3B6C.c)
 *     sub_1802C3DF4 @ 0x1802C3DF4 (sub_1802C3DF4.c)
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 *     sub_1802C9F64 @ 0x1802C9F64 (sub_1802C9F64.c)
 */

__int64 __fastcall sub_1802BDB90(HWND hWnd, int a2, int a3, LONG_PTR a4)
{
  __int64 v5; // rbp
  LONG_PTR WindowLongPtrW; // rax
  int *v10; // rdi
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  UINT DpiForWindow; // ebx
  int v18; // eax
  int v19; // r8d
  int v20; // ecx
  int v21; // eax
  HMODULE LibraryW; // rbx

  v5 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v10 = (int *)WindowLongPtrW;
  v11 = a2 - 2;
  if ( v11 )
  {
    v12 = v11 - 13;
    if ( v12 )
    {
      v13 = v12 - 63;
      if ( v13 )
      {
        v14 = v13 - 194;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
          {
            EndDialog(hWnd, 1LL);
            return v5;
          }
          v16 = v15 - 463;
          if ( !v16 )
          {
            DpiForWindow = GetDpiForWindow(hWnd);
            v18 = MulDiv(v10[14], DpiForWindow, v10[6]);
            v19 = v10[6];
            v20 = v10[15];
            v10[14] = v18;
            v21 = MulDiv(v20, DpiForWindow, v19);
            v10[6] = DpiForWindow;
            v10[15] = v21;
            sub_1802C3DF4(hWnd);
            return v5;
          }
          if ( v16 == 58 )
          {
            sub_1802C9F64(hWnd);
            return v5;
          }
        }
        else
        {
          SetWindowLongPtrW(hWnd, 16, a4);
          sub_1802C3EA8(hWnd);
        }
        return 0LL;
      }
      if ( a3 != 13586 || ((*(_DWORD *)(a4 + 16) + 4) & 0xFFFFFFFD) != 0 )
        return 0LL;
      LibraryW = LoadLibraryW(L"msftedit.dll");
      if ( LibraryW )
      {
        DialogBoxParamW(hInstance, (LPCWSTR)0x3815, hWnd, DialogFunc, 0LL);
        FreeLibrary(LibraryW);
      }
    }
    else if ( *(_QWORD *)(WindowLongPtrW + 32) )
    {
      sub_1802C3B6C(hWnd);
    }
  }
  else if ( WindowLongPtrW )
  {
    sub_1802BDD64(WindowLongPtrW);
  }
  return v5;
}
