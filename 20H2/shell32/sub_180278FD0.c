/*
 * XREFs of sub_180278FD0 @ 0x180278FD0
 * Callers:
 *     sub_18027A940 @ 0x18027A940 (sub_18027A940.c)
 *     sub_18027B790 @ 0x18027B790 (sub_18027B790.c)
 *     sub_1803412BC @ 0x1803412BC (sub_1803412BC.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_1803CC0BC @ 0x1803CC0BC (sub_1803CC0BC.c)
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180278FD0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, a2, &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
