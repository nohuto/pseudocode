/*
 * XREFs of sub_1803133A4 @ 0x1803133A4
 * Callers:
 *     sub_180305820 @ 0x180305820 (sub_180305820.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180304360 @ 0x180304360 (sub_180304360.c)
 *     sub_1803057A8 @ 0x1803057A8 (sub_1803057A8.c)
 *     sub_18030A5C4 @ 0x18030A5C4 (sub_18030A5C4.c)
 *     sub_18030A9D0 @ 0x18030A9D0 (sub_18030A9D0.c)
 *     sub_18030BF78 @ 0x18030BF78 (sub_18030BF78.c)
 *     sub_18030E7D0 @ 0x18030E7D0 (sub_18030E7D0.c)
 *     sub_18030FBD4 @ 0x18030FBD4 (sub_18030FBD4.c)
 *     sub_180310FB0 @ 0x180310FB0 (sub_180310FB0.c)
 *     sub_180313510 @ 0x180313510 (sub_180313510.c)
 *     sub_180315340 @ 0x180315340 (sub_180315340.c)
 *     sub_180316D04 @ 0x180316D04 (sub_180316D04.c)
 *     sub_180316D90 @ 0x180316D90 (sub_180316D90.c)
 *     sub_180318410 @ 0x180318410 (sub_180318410.c)
 */

__int64 __fastcall sub_1803133A4(__int64 a1, __int64 *a2)
{
  HWND HWND; // rax
  char v5; // si
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _BYTE v10[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-14h] BYREF

  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
  if ( IsWindowVisible(HWND) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    sub_180310FB0(a1);
    *(_BYTE *)(a1 + 376) = 1;
    v6 = sub_18030FBD4();
    v7 = *(_QWORD *)(a1 + 248);
    *(_DWORD *)(a1 + 240) = v6;
    if ( *(_BYTE *)(a1 + 247) )
    {
      *(_BYTE *)(v7 + 13) = 1;
      sub_180316D90(v7, 1LL);
    }
    else
    {
      sub_18030A5C4(v7);
    }
    sub_1803057A8(a1 + 256);
  }
  sub_180316D04(a1, a2);
  sub_18030E7D0(a1, v8);
  sub_180313510(a1);
  if ( !v5 )
    sub_18030BF78((DirectUI::NativeHWNDHost *)a1, a2);
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(*a2 + 72))(a2, &v11) >= 0 )
    sub_180304360(a1 + 48, v11, 0);
  (*(void (__fastcall **)(__int64 *))(*a2 + 152))(a2);
  sub_18030A9D0(a1 + 56);
  sub_180315340(a1, a2);
  if ( (*(int (__fastcall **)(__int64 *, _BYTE *))(*a2 + 272))(a2, v10) < 0 || !v10[0] )
    a2 = 0LL;
  *(_QWORD *)(a1 + 336) = a2;
  return sub_180318410(a1);
}
