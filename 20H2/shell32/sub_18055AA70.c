/*
 * XREFs of sub_18055AA70 @ 0x18055AA70
 * Callers:
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055AA70(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5BF0;
  if ( qword_1806D5BF0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BF0, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_1806D5BF0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
