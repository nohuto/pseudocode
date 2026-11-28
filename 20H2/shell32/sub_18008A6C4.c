/*
 * XREFs of sub_18008A6C4 @ 0x18008A6C4
 * Callers:
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_1800B7A38 @ 0x1800B7A38 (sub_1800B7A38.c)
 *     sub_1800EA900 @ 0x1800EA900 (sub_1800EA900.c)
 *     sub_1800EBDC0 @ 0x1800EBDC0 (sub_1800EBDC0.c)
 *     sub_1800EE85C @ 0x1800EE85C (sub_1800EE85C.c)
 *     sub_1801C21F0 @ 0x1801C21F0 (sub_1801C21F0.c)
 *     sub_1801D7288 @ 0x1801D7288 (sub_1801D7288.c)
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_1802B777C @ 0x1802B777C (sub_1802B777C.c)
 *     sub_1802F2260 @ 0x1802F2260 (sub_1802F2260.c)
 *     sub_1802F23D0 @ 0x1802F23D0 (sub_1802F23D0.c)
 *     sub_1802F2510 @ 0x1802F2510 (sub_1802F2510.c)
 *     sub_180330AC4 @ 0x180330AC4 (sub_180330AC4.c)
 *     sub_180338E8C @ 0x180338E8C (sub_180338E8C.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 *     sub_1803A68D0 @ 0x1803A68D0 (sub_1803A68D0.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_18047CAA0 @ 0x18047CAA0 (sub_18047CAA0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18008A6C4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, __int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1806D5A38;
  if ( qword_1806D5A38 == -1 )
  {
    sub_18008B168(&qword_1806D5A38, 410LL);
    result = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1806D5A38;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))result(a1, a2, a3, a4);
  return result;
}
