/*
 * XREFs of sub_1803A7D80 @ 0x1803A7D80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803A7D80(__int64 a1, LPARAM a2, UINT a3)
{
  void *v5; // rcx
  PWSTR v6; // rax
  PWSTR v7; // rbx
  int v8; // eax
  HWND v9; // rcx
  LPARAM lParam[7]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR dwData; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h]
  WCHAR pvData[272]; // [rsp+90h] [rbp-70h] BYREF

  LODWORD(lParam[0]) = 20;
  lParam[1] = a2;
  if ( !a2 )
    return 2147500037LL;
  if ( !(unsigned int)SendMessageW(*(HWND *)(a1 + 32), 0x113Eu, 0LL, (LPARAM)lParam) )
    return 2147500037LL;
  v5 = *(void **)lParam[6];
  pcbData = 540;
  if ( SHRegQueryUSValueW(v5, L"HelpID", 0LL, pvData, &pcbData, 0, 0LL, 0) )
    return 2147500037LL;
  v6 = StrChrW_0(pvData, 0x23u);
  v7 = v6;
  if ( !v6 )
    return 2147500037LL;
  *v6 = 0;
  LODWORD(dwData) = GetDlgCtrlID(*(HWND *)(a1 + 32));
  v8 = StrToIntW(v7 + 1);
  v9 = *(HWND *)(a1 + 32);
  HIDWORD(dwData) = v8;
  v14 = 0LL;
  WinHelpW(v9, pvData, a3, (ULONG_PTR)&dwData);
  return 0LL;
}
