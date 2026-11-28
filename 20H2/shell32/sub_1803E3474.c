/*
 * XREFs of sub_1803E3474 @ 0x1803E3474
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 *     sub_1803E01C0 @ 0x1803E01C0 (sub_1803E01C0.c)
 *     sub_1803E2BB8 @ 0x1803E2BB8 (sub_1803E2BB8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DB0A8 @ 0x1803DB0A8 (sub_1803DB0A8.c)
 *     sub_1803DDED4 @ 0x1803DDED4 (sub_1803DDED4.c)
 */

__int64 __fastcall sub_1803E3474(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, __int128 *, _QWORD *); // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = sub_1803DDED4((_QWORD *)(a1 + 280), a2, &v6);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = sub_1803DB0A8(&v6, (__int64 *)&v7);
    if ( v4 >= 0 )
      v4 = (**v7)(v7, &xmmword_18063AD18, a3);
    sub_18001D3AC((__int64 *)&v7);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}
