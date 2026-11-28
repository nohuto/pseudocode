/*
 * XREFs of sub_1801EF90C @ 0x1801EF90C
 * Callers:
 *     sub_1801E7D88 @ 0x1801E7D88 (sub_1801E7D88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9084 @ 0x1801F9084 (sub_1801F9084.c)
 */

__int64 __fastcall sub_1801EF90C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(v4) = 0;
  if ( !qword_1806D6840 || (result = qword_1806D6840(0LL, 0LL, &v4), (int)result >= 0) )
  {
    sub_1801F9084(retaddr, a2, a3, 2147942974LL, v4);
    __debugbreak();
  }
  return result;
}
