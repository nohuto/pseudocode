/*
 * XREFs of sub_1800ECB8C @ 0x1800ECB8C
 * Callers:
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 * Callees:
 *     sub_1800ECD00 @ 0x1800ECD00 (sub_1800ECD00.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AEEA8 @ 0x1803AEEA8 (sub_1803AEEA8.c)
 */

__int64 __fastcall sub_1800ECB8C(__int64 a1, __int64 a2)
{
  int v2; // eax
  HWND v5; // rcx
  int v6; // eax
  HWND v7; // rcx
  WPARAM v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  LPARAM lParam[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h]
  int v15; // [rsp+60h] [rbp-A0h]
  WCHAR String[2088]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 == -177 )
  {
    if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
      sub_1800ECD00(a1, *(_DWORD *)(a2 + 28), *(_QWORD *)(a2 + 48), *(_DWORD *)(a2 + 56), 1);
    return 0LL;
  }
  if ( v2 != -121 )
  {
    if ( v2 == -114 )
    {
      sub_1800ECD00(a1, *(_DWORD *)(a2 + 24), (unsigned int)String, 2084, 0);
      v10 = *(_QWORD *)(a1 + 1376);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
      sub_1803AEEA8(a1, String);
      v11 = lstrlenW(String);
      SendMessageW(*(HWND *)(a1 + 1128), 0xB1u, v11, v11);
      *(_DWORD *)(a1 + 1252) &= ~8u;
      sub_1800EE0A4(a1);
      if ( !SendMessageW(*(HWND *)(a1 + 1128), *(_DWORD *)(a1 + 1352), 0LL, (LPARAM)String) )
      {
        SendMessageW(*(HWND *)(a1 + 1128), 0x100u, 0xDuLL, 0LL);
        SendMessageW(*(HWND *)(a1 + 1128), 0x101u, 0xDuLL, 0LL);
      }
    }
    else if ( v2 == -101 )
    {
      if ( (*(_BYTE *)(a1 + 1324) & 4) == 0 && (*(_BYTE *)(a2 + 40) & 8) != 0 && (*(_BYTE *)(a2 + 32) & 3) != 0 )
      {
        sub_1800ECD00(a1, *(_DWORD *)(a2 + 24), (unsigned int)String, 2084, 0);
        sub_1803AEEA8(a1, String);
        v9 = lstrlenW(String);
        SendMessageW(*(HWND *)(a1 + 1128), 0xB1u, v9, v9);
      }
      PostMessageW(*(HWND *)(a1 + 1280), 0x8191u, 0LL, 0LL);
    }
    return 0LL;
  }
  v5 = *(HWND *)(a1 + 1288);
  lParam[0] = *(_QWORD *)(a2 + 44);
  v6 = SendMessageW(v5, 0x1012u, 0LL, (LPARAM)lParam);
  if ( v6 != -1 )
  {
    v7 = *(HWND *)(a1 + 1288);
    *(_DWORD *)(a1 + 1324) |= 4u;
    v8 = v6;
    v15 = 15;
    v14 = 3;
    SendMessageW(v7, 0x102Bu, v6, (LPARAM)&v13);
    SendMessageW(*(HWND *)(a1 + 1288), 0x1013u, v8, 0LL);
    *(_DWORD *)(a1 + 1324) &= ~4u;
  }
  return 1LL;
}
