/*
 * XREFs of sub_1801DE0A0 @ 0x1801DE0A0
 * Callers:
 *     sub_1801DCB0C @ 0x1801DCB0C (sub_1801DCB0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1801DE0A0(__int64 a1, _DWORD *a2, _BYTE *a3))(_QWORD, _QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = 0;
  result = qword_1806DA720;
  if ( qword_1806DA720 )
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))qword_1806DA720(a1, a2, a3, 64LL);
  return result;
}
