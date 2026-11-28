/*
 * XREFs of sub_18028955C @ 0x18028955C
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802874FC @ 0x1802874FC (sub_1802874FC.c)
 *     sub_18028780C @ 0x18028780C (sub_18028780C.c)
 *     sub_1802880AC @ 0x1802880AC (sub_1802880AC.c)
 */

void __fastcall sub_18028955C(__int64 a1, int a2, __int64 a3, int a4)
{
  int v5; // edx
  int v6; // edx
  HWND v7; // rcx
  HWND v8; // rcx
  INT_PTR v9; // rdx
  BOOL v10; // r14d
  LPARAM v11; // rbx
  ITEMIDLIST *v12; // rax
  HWND v13; // rcx
  const WCHAR *v14; // rax
  bool v15; // zf
  __int64 v16; // rdx
  WCHAR *v17; // rcx
  LPCWSTR v18; // rax
  void *v19; // r8
  int v20; // eax
  int *v21; // rcx
  WCHAR String[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam[3]; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR lpString2; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+5Ch] [rbp-A4h]
  WCHAR String1[264]; // [rsp+70h] [rbp-90h] BYREF
  CHAR pszDst[272]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR v29[264]; // [rsp+390h] [rbp+290h] BYREF
  char v30; // [rsp+5A0h] [rbp+4A0h] BYREF

  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 14146 && a4 == 768 )
      {
        v7 = *(HWND *)(a1 + 64);
        String[0] = 1;
        GetDlgItemTextW(v7, 14148, String, 4);
        sub_18028780C(*(HWND *)(a1 + 64), String[0]);
      }
      return;
    }
    v8 = *(HWND *)(a1 + 64);
    v9 = 0LL;
LABEL_21:
    EndDialog(v8, v9);
    return;
  }
  v10 = 1;
  v11 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, 9uLL, 0LL);
  v12 = sub_1802880AC(*(HWND *)(a1 + 72), v11);
  v13 = *(HWND *)(a1 + 72);
  *(_QWORD *)(a1 + 104) = v12;
  lParam[1] = v11;
  v14 = (const WCHAR *)&v30;
  LODWORD(lParam[0]) = 3;
  v15 = *(_QWORD *)(a1 + 16) == 0LL;
  v25 = 260;
  if ( !v15 )
    v14 = *(const WCHAR **)(a1 + 16);
  lpString2 = v14;
  SendMessageW(v13, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 )
  {
    GetWindowTextW(*(HWND *)(a1 + 80), v29, 260);
    SHExpandEnvironmentStringsW(v29, String1, 260LL);
    if ( lstrcmpiW(String1, lpString2) )
    {
      if ( SHParseDisplayName(String1, 0LL, (LPITEMIDLIST *)String, 0, 0LL) < 0 )
      {
        if ( (*(_BYTE *)(a1 + 40) & 0x20) != 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 104));
          v18 = lpString2;
          v19 = String1;
          *(_QWORD *)(a1 + 104) = 0LL;
          *v18 = 0;
          v26 = -1;
          v20 = *(_DWORD *)(a1 + 116);
          if ( !v20 )
          {
            SHUnicodeToAnsi(String1, pszDst, 260);
            v20 = *(_DWORD *)(a1 + 116);
            v19 = pszDst;
          }
          v10 = sub_1802874FC(a1, (unsigned int)(v20 != 0) + 3, (__int64)v19) == 0;
        }
      }
      else
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 104));
        v16 = v25;
        v17 = (WCHAR *)lpString2;
        *(_QWORD *)(a1 + 104) = *(_QWORD *)String;
        sub_180055790(v17, v16, (__int64)String1);
        v26 = -1;
      }
    }
  }
  v21 = *(int **)(a1 + 24);
  if ( v21 )
    *v21 = v26;
  if ( v10 )
  {
    v8 = *(HWND *)(a1 + 64);
    v9 = 1LL;
    goto LABEL_21;
  }
}
