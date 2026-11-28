/*
 * XREFs of sub_1804FD4B4 @ 0x1804FD4B4
 * Callers:
 *     sub_1804FC7F8 @ 0x1804FC7F8 (sub_1804FC7F8.c)
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FD4B4(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 result; // rax
  _QWORD *v5; // rdi

  v3 = a1 + 5;
  if ( a1[5] )
    return 0LL;
  v5 = a1 + 4;
  result = sub_18002347C(a1[3], 0LL, a3, (__int64)&stru_1805F46A0, a1 + 4);
  if ( (int)result >= 0 )
  {
    sub_180071A98(v3);
    return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v5 + 32LL))(*v5, v3);
  }
  return result;
}
