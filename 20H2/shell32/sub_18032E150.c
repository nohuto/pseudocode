/*
 * XREFs of sub_18032E150 @ 0x18032E150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032F690 @ 0x18032F690 (sub_18032F690.c)
 */

__int64 __fastcall sub_18032E150(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 96LL))(
             *(_QWORD *)(a1 + 16),
             &v5);
  if ( (int)result >= 0 )
    return sub_18032F690(a1, v5, a2);
  return result;
}
