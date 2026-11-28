/*
 * XREFs of PutIconsInList @ 0x1801B5020
 * Callers:
 *     InitPickIconDlg @ 0x1801B4970 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x1801B4C00 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x1801B5020 (PutIconsInList.c)
 * Callees:
 *     StringCchCopyW @ 0x18000FAC8 (StringCchCopyW.c)
 *     ExtractIconExW @ 0x1800936C0 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     GetDefaultIconImageName @ 0x1801B47BC (GetDefaultIconImageName.c)
 *     IconFileExists @ 0x1801B4880 (IconFileExists.c)
 *     PutIconsInList @ 0x1801B5020 (PutIconsInList.c)
 */

int __fastcall PutIconsInList(__int64 a1)
{
  HWND v1; // rbx
  int result; // eax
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
  LANGID LangId[4]; // [rsp+28h] [rbp-40h]
  LONG_PTR v19; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(HWND *)(a1 + 32);
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(a1 + 44), 260);
  StringCchCopyW((STRSAFE_LPWSTR)(a1 + 564), 0x104uLL, (STRSAFE_LPCWSTR)(a1 + 44));
  result = IconFileExists(a1);
  if ( !result )
  {
    if ( !*(_DWORD *)(a1 + 40) )
      return result;
    *(_DWORD *)(a1 + 40) = 0;
    GetDefaultIconImageName((STRSAFE_LPWSTR)(a1 + 564));
  }
  StringCchCopyW((STRSAFE_LPWSTR)(a1 + 44), 0x104uLL, (STRSAFE_LPCWSTR)(a1 + 564));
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
    v9 = g_hinst;
    *(_QWORD *)LangId = a1 + 564;
    if ( !*(_DWORD *)(a1 + 40) )
      return ShellMessageBoxW(g_hinst, v1, (LPCWSTR)0x2212, 0LL, 0x30u, *(_QWORD *)LangId);
    *(_DWORD *)(a1 + 40) = 0;
    ShellMessageBoxW(v9, v1, (LPCWSTR)0x2211, 0LL, 0x30u, *(_QWORD *)LangId);
    GetDefaultIconImageName((STRSAFE_LPWSTR)(a1 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
    PutIconsInList(a1);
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
    HIDWORD(v19) = -*(_DWORD *)(a1 + 28);
    LODWORD(v19) = 0;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)IconEnumProc, (LONG_PTR)&v19, 3u, 0);
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)v19, 0LL);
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
  return (unsigned int)SetCursor(v11);
}
