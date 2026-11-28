/*
 * XREFs of sub_180315340 @ 0x180315340
 * Callers:
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180315204 @ 0x180315204 (sub_180315204.c)
 */

void __fastcall sub_180315340(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v3) >= 0 )
      sub_180315204(a1, v3);
  }
}
