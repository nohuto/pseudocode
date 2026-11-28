/*
 * XREFs of sub_1803410F4 @ 0x1803410F4
 * Callers:
 *     sub_180342BE0 @ 0x180342BE0 (sub_180342BE0.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180343958 @ 0x180343958 (sub_180343958.c)
 *     sub_1803439C0 @ 0x1803439C0 (sub_1803439C0.c)
 */

__int64 __fastcall sub_1803410F4(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = sub_1803439C0(a1, a2, &v9);
  if ( v7 >= 0 )
  {
    v7 = sub_180343958(a1, v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
