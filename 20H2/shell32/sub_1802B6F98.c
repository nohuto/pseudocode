/*
 * XREFs of sub_1802B6F98 @ 0x1802B6F98
 * Callers:
 *     sub_1802B7A80 @ 0x1802B7A80 (sub_1802B7A80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802B6E14 @ 0x1802B6E14 (sub_1802B6E14.c)
 *     sub_1802B6E6C @ 0x1802B6E6C (sub_1802B6E6C.c)
 *     sub_1802B7584 @ 0x1802B7584 (sub_1802B7584.c)
 */

__int64 __fastcall sub_1802B6F98(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  WCHAR *v5; // rdi
  LONG WindowLongW; // eax
  HWND v9; // rcx
  WPARAM v10; // r8
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  LONG v15; // eax
  HWND v16; // rcx
  LPARAM v17; // [rsp+20h] [rbp-69h] BYREF
  __int128 v18; // [rsp+28h] [rbp-61h]
  __int128 v19; // [rsp+38h] [rbp-51h]
  LPARAM lParam[12]; // [rsp+50h] [rbp-39h] BYREF

  v5 = (WCHAR *)*(unsigned __int16 *)a3;
  if ( (*(_BYTE *)(a1 + 96) & 2) != 0 )
  {
    memset(&lParam[1], 0, 0x58uLL);
    lParam[0] = *(_QWORD *)(a1 + 72);
    WindowLongW = GetWindowLongW((HWND)lParam[0], -12);
    v9 = *(HWND *)(a1 + 56);
    v10 = WindowLongW;
    v11 = *(_DWORD *)(a1 + 96) & 2;
    lParam[1] = v10;
    HIDWORD(lParam[3]) = v11;
    LODWORD(lParam[2]) = 2;
    SendMessageW(v9, 0x4Eu, v10, (LPARAM)lParam);
    *(_QWORD *)(a1 + 24) = lParam[6];
  }
  if ( (*(_BYTE *)(a1 + 8) & 0x20) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharUpperW(v5);
  }
  else if ( (*(_BYTE *)(a1 + 8) & 0x40) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharLowerW(v5);
  }
  v12 = sub_1802B6E6C(a1, (WCHAR)v5);
  v13 = *(_DWORD *)(a1 + 8);
  if ( v12 )
  {
    if ( (v13 & 0x200) != 0 )
      sub_1802B6E14(a1);
    *a3 = (unsigned __int16)v5;
    return 1LL;
  }
  else
  {
    if ( (v13 & 0x100) != 0 )
    {
      v17 = *(_QWORD *)(a1 + 72);
      v18 = 0LL;
      v19 = 0LL;
      v15 = GetWindowLongW((HWND)v17, -12);
      v16 = *(HWND *)(a1 + 56);
      *(_QWORD *)&v19 = *a3;
      *(_QWORD *)&v18 = v15;
      DWORD2(v18) = 3;
      *((_QWORD *)&v19 + 1) = a4;
      SendMessageW(v16, 0x4Eu, v15, (LPARAM)&v17);
      v13 = *(_DWORD *)(a1 + 8);
    }
    if ( (v13 & 0x80u) == 0 )
    {
      MessageBeep(0);
      v13 = *(_DWORD *)(a1 + 8);
    }
    if ( (v13 & 0x10) == 0 )
      sub_1802B7584(a1);
    return 0LL;
  }
}
