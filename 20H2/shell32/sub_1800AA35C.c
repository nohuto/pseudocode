/*
 * XREFs of sub_1800AA35C @ 0x1800AA35C
 * Callers:
 *     sub_180033D80 @ 0x180033D80 (sub_180033D80.c)
 *     sub_1800AA190 @ 0x1800AA190 (sub_1800AA190.c)
 *     sub_1802B5F80 @ 0x1802B5F80 (sub_1802B5F80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1800AA35C()
{
  __int64 result; // rax
  int v1; // ebx

  dword_1806D73F0 = 1;
  result = SHCORE_130(8LL);
  v1 = result + 1;
  if ( (_DWORD)result + 1 != dword_1806D73F4 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1806D86E8 + 48LL))(qword_1806D86E8);
    dword_1806D73F4 = v1;
  }
  return result;
}
