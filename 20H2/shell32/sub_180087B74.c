/*
 * XREFs of sub_180087B74 @ 0x180087B74
 * Callers:
 *     sub_180017DD8 @ 0x180017DD8 (sub_180017DD8.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_180102B34 @ 0x180102B34 (sub_180102B34.c)
 *     sub_180102ED0 @ 0x180102ED0 (sub_180102ED0.c)
 *     sub_180224F78 @ 0x180224F78 (sub_180224F78.c)
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180087B74(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5A20;
  if ( qword_1806D5A20 == -1 )
  {
    sub_18008B168(&qword_1806D5A20, 152LL);
    result = (__int64 (__fastcall *)(__int64))qword_1806D5A20;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
