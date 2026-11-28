/*
 * XREFs of sub_1801B5F80 @ 0x1801B5F80
 * Callers:
 *     sub_1801B58D0 @ 0x1801B58D0 (sub_1801B58D0.c)
 *     sub_1801B5B60 @ 0x1801B5B60 (sub_1801B5B60.c)
 *     sub_1801B5F80 @ 0x1801B5F80 (sub_1801B5F80.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     ExtractIconExW @ 0x1800A1440 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B571C @ 0x1801B571C (sub_1801B571C.c)
 *     sub_1801B57E0 @ 0x1801B57E0 (sub_1801B57E0.c)
 *     sub_1801B5F80 @ 0x1801B5F80 (sub_1801B5F80.c)
 */

HCURSOR __fastcall sub_1801B5F80(__int64 a1)
{
  HWND v1; // rbx
  HCURSOR result; // rax
  HCURSOR CursorW; // rax
  HCURSOR v5; // r12
  HICON *v6; // rax
  HICON *v7; // r14
  signed int Icon; // ebp
  HINSTANCE v9; // rcx
  HCURSOR v10; // rax
  HCURSOR v11; // r12
  __int64 v12; // r15
  __int64 v13; // rbp
  int v14; // edi
  HMODULE LibraryW; // rax
  HMODULE v16; // rsi
  HWND DlgItem; // rax
  LONG_PTR v18; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(HWND *)(a1 + 32);
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(a1 + 44), 260);
  sub_18002B728((_WORD *)(a1 + 564), 260LL, a1 + 44);
  result = (HCURSOR)sub_1801B57E0(a1);
  if ( !(_DWORD)result )
  {
    if ( !*(_DWORD *)(a1 + 40) )
      return result;
    *(_DWORD *)(a1 + 40) = 0;
    sub_1801B571C((LPWSTR)(a1 + 564));
  }
  sub_18002B728((_WORD *)(a1 + 44), 260LL, a1 + 564);
  SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v5 = SetCursor(CursorW);
  v6 = (HICON *)LocalAlloc(0x40u, 0xFA0uLL);
  v7 = v6;
  if ( v6 )
    Icon = ExtractIconExW((LPCWSTR)(a1 + 564), 0, v6, 0LL, 0x1F4u);
  else
    Icon = 0;
  SetCursor(v5);
  if ( !Icon )
  {
    v9 = hInstance;
    if ( !*(_DWORD *)(a1 + 40) )
      return (HCURSOR)ShellMessageBoxWrapW(hInstance, v1, 8722LL, 0LL, 48);
    *(_DWORD *)(a1 + 40) = 0;
    ShellMessageBoxWrapW(v9, v1, 8721LL, 0LL, 48);
    sub_1801B571C((LPWSTR)(a1 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
    sub_1801B5F80(a1);
  }
  v10 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v11 = SetCursor(v10);
  SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
  if ( v7 )
  {
    v12 = Icon;
    if ( Icon > 0 )
    {
      v13 = 0LL;
      do
        SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, (LPARAM)v7[v13++]);
      while ( v13 < v12 );
    }
    LocalFree(v7);
  }
  if ( *(int *)(a1 + 28) < 0 )
  {
    LibraryW = LoadLibraryW((LPCWSTR)(a1 + 564));
    v16 = LibraryW;
    if ( !LibraryW )
    {
LABEL_21:
      SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
      goto LABEL_22;
    }
    HIDWORD(v18) = -*(_DWORD *)(a1 + 28);
    LODWORD(v18) = 0;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)sub_1801B57C0, (LONG_PTR)&v18, 3u, 0);
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)v18, 0LL);
    FreeLibrary(v16);
  }
  else
  {
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, *(int *)(a1 + 28), 0LL);
  }
  if ( v14 == -1 )
    goto LABEL_21;
LABEL_22:
  SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
  DlgItem = GetDlgItem(v1, 12297);
  InvalidateRect(DlgItem, 0LL, 1);
  return SetCursor(v11);
}
