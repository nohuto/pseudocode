/*
 * XREFs of sub_1800AAB34 @ 0x1800AAB34
 * Callers:
 *     sub_18013F000 @ 0x18013F000 (sub_18013F000.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

// Hidden C++ exception states: #wind=1
void sub_1800AAB34()
{
  if ( qword_1806D8E98 )
  {
    sub_1800A7830(qword_1806D8E98, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180494E10, 0LL);
    qword_1806D8E98 = 0LL;
    sub_1800B0EB0(0LL);
    qword_1806D8E98 = 0LL;
  }
  DeleteCriticalSection(&stru_1806D8E70);
}
