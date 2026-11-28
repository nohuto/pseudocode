/*
 * XREFs of sub_18029C858 @ 0x18029C858
 * Callers:
 *     sub_18029C2B8 @ 0x18029C2B8 (sub_18029C2B8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C6118 @ 0x1801C6118 (sub_1801C6118.c)
 *     sub_180556CCC @ 0x180556CCC (sub_180556CCC.c)
 *     sub_180557110 @ 0x180557110 (sub_180557110.c)
 *     sub_180557360 @ 0x180557360 (sub_180557360.c)
 *     sub_180557554 @ 0x180557554 (sub_180557554.c)
 */

// Hidden C++ exception states: #wind=13
_QWORD *__fastcall sub_18029C858(_QWORD *a1)
{
  signed int v2; // edi
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // rcx
  char v6; // si
  int v7; // r14d
  _BYTE v9[8]; // [rsp+20h] [rbp-30h] BYREF
  void *v10[2]; // [rsp+28h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-18h] BYREF

  v10[1] = a1;
  sub_180045640(a1 + 4);
  a1[9] = 1LL;
  *a1 = &off_1805B6DD0;
  a1[1] = off_1805B6E98;
  a1[2] = off_1805B6E38;
  a1[3] = off_1805B6F00;
  a1[4] = off_1805B6EB8;
  v2 = 0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *a1 = &off_1805A7988;
  a1[1] = off_1805A7968;
  a1[2] = off_1805A78C0;
  a1[3] = off_1805A7898;
  a1[4] = off_1805A7920;
  a1[10] = 0LL;
  a1[11] = 0LL;
  *((_DWORD *)a1 + 24) = 0;
  *(_OWORD *)((char *)a1 + 100) = 0LL;
  *(_QWORD *)((char *)a1 + 116) = 0LL;
  *((_BYTE *)a1 + 124) = 0;
  a1[16] = 0LL;
  a1[17] = 0LL;
  hWnd = 0LL;
  v10[0] = 0LL;
  sub_18001D3AC((__int64 *)v10);
  v4 = sub_180557360(v3, v10);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v10[0] + 24LL))(v10[0], &hWnd);
  sub_18001D3AC((__int64 *)v10);
  *((_DWORD *)a1 + 29) = v4;
  if ( v4 == -2147023728 || v4 == -2147221163 )
  {
    v6 = 0;
    v9[0] = 0;
    v10[0] = 0LL;
    v7 = sub_180556CCC(v5, 0LL, v10);
    if ( v7 >= 0 )
    {
      v7 = sub_180557110(v10[0], v9);
      v6 = v9[0];
    }
    sub_1801C6118(v10);
    if ( v7 >= 0 && !v6 )
      *((_DWORD *)a1 + 29) = sub_180557554(&hWnd);
  }
  if ( *((int *)a1 + 29) >= 0 )
  {
    if ( !GetWindowRect(hWnd, (LPRECT)((char *)a1 + 100)) )
      v2 = sub_180036360();
    *((_DWORD *)a1 + 29) = v2;
  }
  return a1;
}
