/*
 * XREFs of sub_18048FF1C @ 0x18048FF1C
 * Callers:
 *     sub_18048FFE8 @ 0x18048FFE8 (sub_18048FFE8.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

void __fastcall sub_18048FF1C(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  EnterCriticalSection(&stru_1806D8E70);
  v3 = qword_1806D8E98;
  if ( qword_1806D8E98 || (v3 = sub_1800A86B0(15), (qword_1806D8E98 = v3) != 0LL) )
    sub_18009ED20((__int64)v3, 0x7FFFFFFF, a2);
  LeaveCriticalSection(&stru_1806D8E70);
}
