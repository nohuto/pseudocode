/*
 * XREFs of sub_1800B7090 @ 0x1800B7090
 * Callers:
 *     sub_1800B6FD0 @ 0x1800B6FD0 (sub_1800B6FD0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800B7520 @ 0x1800B7520 (sub_1800B7520.c)
 *     sub_1800B7884 @ 0x1800B7884 (sub_1800B7884.c)
 *     sub_1800B7A38 @ 0x1800B7A38 (sub_1800B7A38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180551E7C @ 0x180551E7C (sub_180551E7C.c)
 */

signed int __fastcall sub_1800B7090(__int64 a1, HWND a2)
{
  int v3; // esi
  HWND v4; // rcx
  HWND v5; // rbp
  HWND v6; // rax
  HWND v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  int lParam; // [rsp+60h] [rbp-38h] BYREF
  int lParam_4; // [rsp+64h] [rbp-34h]
  _DWORD pvParam[4]; // [rsp+68h] [rbp-30h] BYREF

  v3 = 0;
  v4 = *(HWND *)(a1 + 16);
  v5 = a2;
  if ( v4 )
  {
    if ( GetParent(v4) != a2 )
      SetParent(*(HWND *)(a1 + 16), v5);
    return v3;
  }
  if ( *(char *)(a1 + 48) < 0 )
    v5 = (HWND)sub_180551E7C(a1);
  v6 = sub_18008B230(
         0x80u,
         L"ToolbarWindow32",
         L"Menu",
         (8 * (*(_DWORD *)(a1 + 344) & 0x20)) | 0x5600484Cu,
         0,
         0,
         0,
         0,
         v5,
         0LL,
         hInstance,
         0LL);
  *(_QWORD *)(a1 + 16) = v6;
  if ( v6 )
  {
    v7 = *(HWND *)(a1 + 312);
    if ( v7 )
    {
      SendMessageW(v7, 0x1401u, 0LL, (LPARAM)v6);
      v6 = *(HWND *)(a1 + 16);
    }
    SendMessageW(v6, 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x2007u, 6uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x2005u, 1uLL, 0LL);
    sub_1800B7A38(a1 + 272, *(_QWORD *)(a1 + 16));
    sub_1800B7884(a1 + 272, *(_QWORD *)(a1 + 16), 0LL, 0x8000LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x2007u, 6uLL, 0LL);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    lParam = pvParam[2] - pvParam[0];
    if ( *(_QWORD *)(a1 + 312) )
    {
      lParam_4 = 32000;
    }
    else
    {
      v8 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v8;
    }
    SendMessageW(*(HWND *)(a1 + 16), 0x45Du, 0LL, (LPARAM)&lParam);
    v9 = *(_QWORD *)(a1 + 312);
    if ( v9 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(v9, 4294967280LL, 4LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 312), 4294967280LL, 2LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 312), 4294967280LL, 1LL);
    }
    SetWindowTheme(*(HWND *)(a1 + 16), &pszStart, &pszStart);
    return sub_1800B7520(a1, v5);
  }
  return sub_180036360();
}
