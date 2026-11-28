/*
 * XREFs of PutIconsInList @ 0x180152F8C
 * Callers:
 *     InitPickIconDlg @ 0x1801529D4 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x180152BF0 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x180152F8C (PutIconsInList.c)
 * Callees:
 *     StringCchCopyW @ 0x180012A5C (StringCchCopyW.c)
 *     ExtractIconExW @ 0x180093980 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     GetDefaultIconImageName @ 0x180152860 (GetDefaultIconImageName.c)
 *     IconFileExists @ 0x180152908 (IconFileExists.c)
 *     PutIconsInList @ 0x180152F8C (PutIconsInList.c)
 */

int __fastcall PutIconsInList(__int64 a1)
{
  HWND v1; // rbx
  __int64 v2; // rdi
  const WCHAR *v3; // rsi
  int result; // eax
  HCURSOR CursorW; // rax
  HLOCAL v6; // rax
  signed int Icon; // ebp
  HINSTANCE v8; // rcx
  HCURSOR v9; // rax
  HLOCAL v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdi
  int v14; // edi
  HMODULE LibraryW; // rax
  HMODULE v16; // rsi
  HWND DlgItem; // rax
  LANGID LangId[4]; // [rsp+28h] [rbp-40h]
  HCURSOR hCursor; // [rsp+30h] [rbp-38h]
  HCURSOR v21; // [rsp+40h] [rbp-28h]
  HLOCAL hMem; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(HWND *)(a1 + 32);
  v2 = a1;
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(v2 + 44), 260);
  v3 = (const WCHAR *)(v2 + 564);
  StringCchCopyW((STRSAFE_LPWSTR)(v2 + 564), 0x104uLL, (STRSAFE_LPCWSTR)(v2 + 44));
  result = IconFileExists(v2);
  if ( !result )
  {
    if ( !*(_DWORD *)(v2 + 40) )
      return result;
    *(_DWORD *)(v2 + 40) = 0;
    GetDefaultIconImageName((STRSAFE_LPWSTR)(v2 + 564));
  }
  StringCchCopyW((STRSAFE_LPWSTR)(v2 + 44), 0x104uLL, (STRSAFE_LPCWSTR)(v2 + 564));
  SetDlgItemTextW(v1, 12290, (LPCWSTR)(v2 + 44));
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  v6 = LocalAlloc(0x40u, 0xFA0uLL);
  hMem = v6;
  if ( v6 )
    Icon = ExtractIconExW((LPCWSTR)(v2 + 564), 0, (HICON *)v6, 0LL, 0x1F4u);
  else
    Icon = 0;
  SetCursor(hCursor);
  if ( !Icon )
  {
    v8 = g_hinst;
    *(_QWORD *)LangId = v2 + 564;
    if ( !*(_DWORD *)(v2 + 40) )
      return ShellMessageBoxW(g_hinst, v1, (LPCWSTR)0x2212, 0LL, 0x30u, *(_QWORD *)LangId);
    *(_DWORD *)(v2 + 40) = 0;
    ShellMessageBoxW(v8, v1, (LPCWSTR)0x2211, 0LL, 0x30u, *(_QWORD *)LangId);
    GetDefaultIconImageName((STRSAFE_LPWSTR)(v2 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(v2 + 44));
    PutIconsInList(v2);
  }
  v9 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v21 = SetCursor(v9);
  SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
  v10 = hMem;
  if ( hMem )
  {
    v11 = Icon;
    if ( Icon > 0 )
    {
      v12 = 0LL;
      v13 = v11;
      do
        SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, *((_QWORD *)hMem + v12++));
      while ( v12 < v13 );
      v2 = a1;
      v10 = hMem;
      v3 = (const WCHAR *)(a1 + 564);
    }
    LocalFree(v10);
  }
  if ( *(int *)(v2 + 28) < 0 )
  {
    LibraryW = LoadLibraryW(v3);
    v16 = LibraryW;
    if ( !LibraryW )
    {
LABEL_22:
      SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
      goto LABEL_23;
    }
    HIDWORD(hMem) = -*(_DWORD *)(v2 + 28);
    LODWORD(hMem) = 0;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)IconEnumProc, (LONG_PTR)&hMem, 3u, 0);
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)hMem, 0LL);
    FreeLibrary(v16);
  }
  else
  {
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, *(int *)(v2 + 28), 0LL);
  }
  if ( v14 == -1 )
    goto LABEL_22;
LABEL_23:
  SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
  DlgItem = GetDlgItem(v1, 12297);
  InvalidateRect(DlgItem, 0LL, 1);
  return (unsigned int)SetCursor(v21);
}
