/*
 * XREFs of sub_1800C5678 @ 0x1800C5678
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_1800A87A0 @ 0x1800A87A0 (sub_1800A87A0.c)
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 *     sub_1800ED258 @ 0x1800ED258 (sub_1800ED258.c)
 *     sub_1800FF660 @ 0x1800FF660 (sub_1800FF660.c)
 *     sub_1800FF760 @ 0x1800FF760 (sub_1800FF760.c)
 *     sub_1801C16CC @ 0x1801C16CC (sub_1801C16CC.c)
 *     sub_1801C1E80 @ 0x1801C1E80 (sub_1801C1E80.c)
 *     sub_1801D8DA0 @ 0x1801D8DA0 (sub_1801D8DA0.c)
 *     sub_180207348 @ 0x180207348 (sub_180207348.c)
 *     sub_180209B10 @ 0x180209B10 (sub_180209B10.c)
 *     sub_1802B7134 @ 0x1802B7134 (sub_1802B7134.c)
 *     sub_1802B7A80 @ 0x1802B7A80 (sub_1802B7A80.c)
 *     sub_1802F13B0 @ 0x1802F13B0 (sub_1802F13B0.c)
 *     sub_1802F14C8 @ 0x1802F14C8 (sub_1802F14C8.c)
 *     sub_1802F165C @ 0x1802F165C (sub_1802F165C.c)
 *     sub_1802F17B8 @ 0x1802F17B8 (sub_1802F17B8.c)
 *     sub_1802F1AA0 @ 0x1802F1AA0 (sub_1802F1AA0.c)
 *     sub_1802F1B40 @ 0x1802F1B40 (sub_1802F1B40.c)
 *     sub_1802F1BE0 @ 0x1802F1BE0 (sub_1802F1BE0.c)
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 *     sub_180333720 @ 0x180333720 (sub_180333720.c)
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 *     sub_180334C64 @ 0x180334C64 (sub_180334C64.c)
 *     sub_18033A2B0 @ 0x18033A2B0 (sub_18033A2B0.c)
 *     sub_180386AC0 @ 0x180386AC0 (sub_180386AC0.c)
 *     sub_1803A9D50 @ 0x1803A9D50 (sub_1803A9D50.c)
 *     sub_1803BCE38 @ 0x1803BCE38 (sub_1803BCE38.c)
 *     sub_18047D8DC @ 0x18047D8DC (sub_18047D8DC.c)
 *     sub_18051A540 @ 0x18051A540 (sub_18051A540.c)
 *     sub_18053F420 @ 0x18053F420 (sub_18053F420.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800C5678(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, _QWORD, __int64, __int64); // rax

  result = qword_1806D5A30;
  if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    sub_18008B168((FARPROC *)&qword_1806D5A30, (const CHAR *)0x19D);
    result = qword_1806D5A30;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))result(a1, a2, a3, a4);
  return result;
}
