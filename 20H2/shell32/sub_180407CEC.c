/*
 * XREFs of sub_180407CEC @ 0x180407CEC
 * Callers:
 *     sub_180026660 @ 0x180026660 (sub_180026660.c)
 *     sub_180406180 @ 0x180406180 (sub_180406180.c)
 *     sub_1804075C0 @ 0x1804075C0 (sub_1804075C0.c)
 *     sub_18040766C @ 0x18040766C (sub_18040766C.c)
 *     sub_180407704 @ 0x180407704 (sub_180407704.c)
 *     sub_180407768 @ 0x180407768 (sub_180407768.c)
 *     sub_1804077F0 @ 0x1804077F0 (sub_1804077F0.c)
 *     sub_180407A2C @ 0x180407A2C (sub_180407A2C.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180406A58 @ 0x180406A58 (sub_180406A58.c)
 *     sub_180406F24 @ 0x180406F24 (sub_180406F24.c)
 */

void __fastcall sub_180407CEC(HWND *a1, unsigned int a2, int a3)
{
  int v3; // eax
  unsigned int v5; // ecx
  int v6; // ecx
  HWND v7; // rcx
  int v8; // esi
  unsigned __int8 v9; // di
  HWND v10; // rcx
  HWND v11; // rcx
  HWND v12; // rax
  __int64 v13; // rax
  const WCHAR *v14; // rdx
  int v15; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_DWORD *)a1 + 36);
  v5 = a2 & 0xFFFFFFFB;
  if ( (v3 & 2) == 0 )
    v5 = a2;
  v6 = (_DWORD)a1[25] & ~a3 | a3 & v5;
  *((_DWORD *)a1 + 50) = v6;
  v15 = v6;
  v7 = a1[10];
  if ( v7 && a1[14] )
    (*(void (__fastcall **)(HWND, _QWORD, int *))(*(_QWORD *)v7 + 64LL))(v7, *((unsigned int *)a1 + 51), &v15);
  v8 = *((_DWORD *)a1 + 51);
  v9 = v15 ^ v8;
  if ( v15 != v8 )
  {
    v10 = a1[14];
    *((_DWORD *)a1 + 51) = v15;
    if ( v10 )
      InvalidateRect(v10, 0LL, 1);
    v11 = a1[10];
    if ( v11 )
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v11 + 56LL))(v11);
  }
  if ( (((_DWORD)a1[26] & v8) != 0) != ((v15 & (_DWORD)a1[26]) != 0) )
  {
    v12 = *a1;
    if ( (v15 & (_DWORD)a1[26]) != 0 )
    {
      (*((void (__fastcall **)(HWND *, HWND, _QWORD, _BYTE *))v12 + 22))(a1, a1[14], 0LL, v16);
      v13 = (*((__int64 (__fastcall **)(HWND *, HWND, _BYTE *))*a1 + 6))(a1, a1[14], v16);
      a1[15] = (HWND)v13;
      if ( v13 )
      {
        sub_180406A58((__int64)a1, v13);
        v14 = (const WCHAR *)a1[22];
        if ( v14 )
          SetWindowTheme(a1[14], v14, (LPCWSTR)a1[23]);
        if ( a1[14] == GetFocus() )
          SetFocus(a1[15]);
      }
    }
    else
    {
      (*((void (__fastcall **)(HWND *))v12 + 7))(a1);
      a1[15] = 0LL;
    }
  }
  if ( ((unsigned __int8)v15 & v9 & 8) != 0 )
    (*((void (__fastcall **)(HWND *, __int64))a1[7] + 3))(a1 + 7, 1LL);
  if ( (v9 & 2) != 0 )
  {
    if ( (v15 & 2) != 0 )
      sub_180406F24(a1);
    else
      sub_1800C67B8(a1 + 16);
  }
}
