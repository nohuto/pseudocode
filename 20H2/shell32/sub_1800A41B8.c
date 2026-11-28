/*
 * XREFs of sub_1800A41B8 @ 0x1800A41B8
 * Callers:
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 *     sub_1800EA084 @ 0x1800EA084 (sub_1800EA084.c)
 *     sub_1800EB8C8 @ 0x1800EB8C8 (sub_1800EB8C8.c)
 *     sub_1800EE9C8 @ 0x1800EE9C8 (sub_1800EE9C8.c)
 *     sub_1800FF660 @ 0x1800FF660 (sub_1800FF660.c)
 *     sub_1800FF760 @ 0x1800FF760 (sub_1800FF760.c)
 *     sub_1801C1E80 @ 0x1801C1E80 (sub_1801C1E80.c)
 *     sub_1801D8DA0 @ 0x1801D8DA0 (sub_1801D8DA0.c)
 *     sub_18020709C @ 0x18020709C (sub_18020709C.c)
 *     sub_1802B7A80 @ 0x1802B7A80 (sub_1802B7A80.c)
 *     SHELL32_888 @ 0x1802B7EB0 (SHELL32_888.c)
 *     sub_1802F13B0 @ 0x1802F13B0 (sub_1802F13B0.c)
 *     sub_1802F14C8 @ 0x1802F14C8 (sub_1802F14C8.c)
 *     sub_1802F165C @ 0x1802F165C (sub_1802F165C.c)
 *     sub_1802F17B8 @ 0x1802F17B8 (sub_1802F17B8.c)
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 *     sub_18033994C @ 0x18033994C (sub_18033994C.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 *     sub_1803A9D50 @ 0x1803A9D50 (sub_1803A9D50.c)
 *     sub_1803BD478 @ 0x1803BD478 (sub_1803BD478.c)
 *     sub_18047C910 @ 0x18047C910 (sub_18047C910.c)
 *     sub_18047D8DC @ 0x18047D8DC (sub_18047D8DC.c)
 *     sub_180542348 @ 0x180542348 (sub_180542348.c)
 *     sub_1805525C0 @ 0x1805525C0 (sub_1805525C0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800A41B8(__int64 a1, __int64 a2, __int64 a3))(__int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5A40;
  if ( qword_1806D5A40 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5A40, (const CHAR *)0x19C);
    result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5A40;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, __int64))result(a1, a2, a3);
  return result;
}
