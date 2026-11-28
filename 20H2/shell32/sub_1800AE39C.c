/*
 * XREFs of sub_1800AE39C @ 0x1800AE39C
 * Callers:
 *     sub_18013E950 @ 0x18013E950 (sub_18013E950.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1800AE39C()
{
  __int64 result; // rax

  if ( byte_1806D75E0 )
  {
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))qword_1806D75D8)(&qword_1806D75D8, 0LL);
    byte_1806D75E0 = 0;
  }
  return result;
}
