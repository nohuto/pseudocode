/*
 * XREFs of sub_18006BFD8 @ 0x18006BFD8
 * Callers:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_180087D10 @ 0x180087D10 (sub_180087D10.c)
 *     sub_1800C61BC @ 0x1800C61BC (sub_1800C61BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006BFD8(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  v2 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v2);
    return v2;
  }
  return result;
}
