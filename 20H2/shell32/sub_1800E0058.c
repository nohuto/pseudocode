/*
 * XREFs of sub_1800E0058 @ 0x1800E0058
 * Callers:
 *     __multtenpow12 @ 0x1800DFEE8 (__multtenpow12.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 */

__int64 __fastcall sub_1800E0058(__int64 a1)
{
  int v2; // edi
  _QWORD *v3; // rax
  unsigned int v4; // ebx

  v2 = -1;
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9608);
  v3 = qword_1806D7890;
  v4 = 0;
  if ( qword_1806D7890 || (v3 = sub_1800A86B0(4), (qword_1806D7890 = v3) != 0LL) )
    v2 = sub_18009ED20((__int64)v3, 0x7FFFFFFF, a1);
  LeaveCriticalSection(&stru_1806D9608);
  LOBYTE(v4) = v2 != -1;
  return v4;
}
