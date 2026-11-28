/*
 * XREFs of sub_180419630 @ 0x180419630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FFCD4 @ 0x1800FFCD4 (sub_1800FFCD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180419630(__int64 a1, __int64 a2)
{
  char v2; // al
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a1 + 56);
  v6 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 176LL))(v4, &v6);
    v2 = v6;
  }
  sub_1800FFCD4(a1 - 320, a2, 1, v2 & 4);
  return 0LL;
}
