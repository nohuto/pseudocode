/*
 * XREFs of sub_1803057A8 @ 0x1803057A8
 * Callers:
 *     sub_180309CB4 @ 0x180309CB4 (sub_180309CB4.c)
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803057A8(__int64 a1)
{
  *(_QWORD *)(a1 + 4) = 2LL;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 12) = 0LL;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  return QueryUnbiasedInterruptTime((PULONGLONG)(a1 + 40));
}
