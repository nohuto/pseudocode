/*
 * XREFs of sub_18053F180 @ 0x18053F180
 * Callers:
 *     sub_1805331C0 @ 0x1805331C0 (sub_1805331C0.c)
 *     sub_18054B5F0 @ 0x18054B5F0 (sub_18054B5F0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800B7A38 @ 0x1800B7A38 (sub_1800B7A38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180540830 @ 0x180540830 (sub_180540830.c)
 */

signed int __fastcall sub_18053F180(__int64 a1, HWND a2)
{
  HWND v4; // rax
  HWND v5; // rax
  HWND v7; // rcx
  HWND v8; // rcx
  bool v9; // zf
  int v10; // ebx
  HWND v11; // rcx
  int lParam; // [rsp+60h] [rbp-28h] BYREF
  int lParam_4; // [rsp+64h] [rbp-24h]
  _DWORD pvParam[4]; // [rsp+68h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a1 + 240) )
  {
    v11 = *(HWND *)(a1 + 232);
    if ( v11 && GetParent(v11) != a2 )
      SetParent(*(HWND *)(a1 + 232), a2);
  }
  else
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
    v5 = sub_18008B230(
           0x80u,
           L"ToolbarWindow32",
           0LL,
           *(_DWORD *)(a1 + 256) | 0x5600084Cu,
           0,
           0,
           0,
           0,
           v4,
           0LL,
           hInstance,
           0LL);
    *(_QWORD *)(a1 + 240) = v5;
    if ( !v5 )
      return sub_180036360();
    v7 = *(HWND *)(a1 + 232);
    if ( v7 )
    {
      SendMessageW(v7, 0x1401u, 0LL, (LPARAM)v5);
      v5 = *(HWND *)(a1 + 240);
    }
    SendMessageW(v5, 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 240), 0x2005u, 1uLL, 0LL);
    v8 = *(HWND *)(a1 + 232);
    if ( v8 )
      SendMessageW(v8, 0x2005u, 1uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 240), 0x2007u, 6uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 240), 0x454u, 0x80uLL, 128LL);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    v9 = *(_QWORD *)(a1 + 232) == 0LL;
    lParam = pvParam[2] - pvParam[0];
    if ( v9 )
    {
      v10 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v10;
    }
    else
    {
      lParam_4 = 32000;
    }
    SendMessageW(*(HWND *)(a1 + 240), 0x45Du, 0LL, (LPARAM)&lParam);
    if ( !(unsigned int)sub_1800B7A38(a1 + 184, *(_QWORD *)(a1 + 240)) )
      *(_DWORD *)(a1 + 368) &= ~0x40000u;
  }
  if ( (int)sub_180540830(a1, a1 + 352) < 0 )
    *(_QWORD *)(a1 + 352) = GetParent(*(HWND *)(a1 + 240));
  return 0;
}
