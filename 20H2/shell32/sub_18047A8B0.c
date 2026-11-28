/*
 * XREFs of sub_18047A8B0 @ 0x18047A8B0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18047AB2C @ 0x18047AB2C (sub_18047AB2C.c)
 *     sub_18047AD60 @ 0x18047AD60 (sub_18047AD60.c)
 *     sub_18047AFD0 @ 0x18047AFD0 (sub_18047AFD0.c)
 */

__int64 __fastcall sub_18047A8B0(__int64 a1)
{
  BOOL v2; // edi
  int *v3; // rax
  int v4; // ecx
  HWND DlgItem; // rax
  HWND v6; // rax
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  if ( (int)sub_18047AB2C() >= 0 && ((v3 = *(int **)(a1 + 56)) == 0LL ? (v4 = 0) : (v4 = *v3), v4) )
  {
    sub_18047AD60(a1);
    sub_18047AFD0(a1);
  }
  else
  {
    DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1006);
    EnableWindow(DlgItem, 0);
    v6 = GetDlgItem(*(HWND *)(a1 + 8), 1001);
    EnableWindow(v6, 0);
    v7 = GetDlgItem(*(HWND *)(a1 + 8), 1000);
    EnableWindow(v7, 0);
    v8 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
    EnableWindow(v8, 0);
    v9 = GetDlgItem(*(HWND *)(a1 + 8), 1004);
    EnableWindow(v9, 0);
  }
  v10 = GetDlgItem(*(HWND *)(a1 + 8), 1003);
  SendMessageW(v10, 0xC5u, 7uLL, 0LL);
  SHGetSetSettings(&v13, 0x8000u, 0);
  CheckDlgButton(*(HWND *)(a1 + 8), 1005, (unsigned __int8)(~*(_BYTE *)&v13 & 4) >> 2);
  LOBYTE(v2) = SHRestricted(REST_BITBUCKCONFIRMDELETE) == 0;
  v11 = GetDlgItem(*(HWND *)(a1 + 8), 1005);
  EnableWindow(v11, v2);
  return 1LL;
}
