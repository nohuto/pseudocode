/*
 * XREFs of sub_18047B37C @ 0x18047B37C
 * Callers:
 *     sub_18047AA80 @ 0x18047AA80 (sub_18047AA80.c)
 *     sub_18047B25C @ 0x18047B25C (sub_18047B25C.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18047AC8C @ 0x18047AC8C (sub_18047AC8C.c)
 */

BOOL __fastcall sub_18047B37C(__int64 a1)
{
  __int64 v2; // rax
  BOOL v3; // esi
  __int64 v4; // rbx
  HWND DlgItem; // rax
  DWORD v6; // eax
  HWND v7; // rcx
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  int v12; // r9d
  int v13; // ebx
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rax
  WCHAR String[40]; // [rsp+20h] [rbp-68h] BYREF

  v2 = sub_18047AC8C(a1);
  v3 = 0;
  v4 = v2;
  if ( v2 )
  {
    sub_180056860((char *)String, 40LL, (const char *)L"%d", *(unsigned int *)(v2 + 16));
    DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1003);
    SetWindowTextW(DlgItem, String);
    v6 = SHRestricted(REST_BITBUCKNUKEONDELETE);
    v7 = *(HWND *)(a1 + 8);
    if ( v6 )
    {
      v8 = GetDlgItem(v7, 1004);
      EnableWindow(v8, 0);
      v9 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
      EnableWindow(v9, 0);
      v10 = GetDlgItem(*(HWND *)(a1 + 8), 1000);
      EnableWindow(v10, 0);
      v11 = GetDlgItem(*(HWND *)(a1 + 8), 1001);
      EnableWindow(v11, 0);
      v12 = 1000;
    }
    else
    {
      v13 = *(_DWORD *)(v4 + 20);
      LOBYTE(v3) = v13 == 0;
      v14 = GetDlgItem(v7, 1004);
      EnableWindow(v14, v3);
      v15 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
      EnableWindow(v15, v3);
      v16 = GetDlgItem(*(HWND *)(a1 + 8), 1000);
      EnableWindow(v16, 1);
      v17 = GetDlgItem(*(HWND *)(a1 + 8), 1001);
      EnableWindow(v17, 1);
      v12 = 1001 - (v13 != 0);
    }
    return CheckRadioButton(*(HWND *)(a1 + 8), 1000, 1001, v12);
  }
  else
  {
    CheckDlgButton(*(HWND *)(a1 + 8), 1000, 0);
    CheckDlgButton(*(HWND *)(a1 + 8), 1001, 0);
    v19 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
    SetWindowTextW(v19, &pszStart);
    v20 = GetDlgItem(*(HWND *)(a1 + 8), 1004);
    EnableWindow(v20, 0);
    v21 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
    EnableWindow(v21, 0);
    v22 = GetDlgItem(*(HWND *)(a1 + 8), 1000);
    EnableWindow(v22, 0);
    v23 = GetDlgItem(*(HWND *)(a1 + 8), 1001);
    return EnableWindow(v23, 0);
  }
}
