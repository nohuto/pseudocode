/*
 * XREFs of sub_1800B2178 @ 0x1800B2178
 * Callers:
 *     sub_18013F210 @ 0x18013F210 (sub_18013F210.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800B2178(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1806D8F98;
  if ( qword_1806D8F98 )
    return (__int64 (__fastcall *)(_QWORD))qword_1806D8F98(a1);
  return result;
}
