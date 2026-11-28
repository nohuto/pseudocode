/*
 * XREFs of sub_180217238 @ 0x180217238
 * Callers:
 *     sub_180212074 @ 0x180212074 (sub_180212074.c)
 *     sub_1802172C8 @ 0x1802172C8 (sub_1802172C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802172C8 @ 0x1802172C8 (sub_1802172C8.c)
 *     sub_180217390 @ 0x180217390 (sub_180217390.c)
 */

__int64 __fastcall sub_180217238(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v7) >= 0 && v7 >= 0 )
  {
    if ( v7 <= 2 )
      return (unsigned int)sub_1802172C8(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)sub_180217390(a1, a2);
  }
  return v4;
}
