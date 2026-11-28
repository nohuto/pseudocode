/*
 * XREFs of sub_180294EE0 @ 0x180294EE0
 * Callers:
 *     sub_180295D08 @ 0x180295D08 (sub_180295D08.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180294EE0(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *), __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a1)(a1, &xmmword_18060F0E0, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
