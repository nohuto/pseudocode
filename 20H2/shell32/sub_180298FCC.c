/*
 * XREFs of sub_180298FCC @ 0x180298FCC
 * Callers:
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180298FCC(__int64 a1, __int64 a2)
{
  int i; // ebx
  __int64 result; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 1; i <= 15; ++i )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 248LL))(
               a1,
               (unsigned int)i,
               &v6);
    if ( (int)result >= 0 && v6 != -1 )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, v6, (unsigned int)i);
  }
  return result;
}
