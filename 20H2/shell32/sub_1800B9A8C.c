/*
 * XREFs of sub_1800B9A8C @ 0x1800B9A8C
 * Callers:
 *     sub_1800B9A50 @ 0x1800B9A50 (sub_1800B9A50.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B9A8C(__int64 a1)
{
  *(_QWORD *)a1 = off_18059B0E0;
  *(_QWORD *)(a1 + 8) = off_18058AEE8;
  *(_QWORD *)(a1 + 16) = off_18058AEC8;
  *(_QWORD *)(a1 + 24) = off_18058AEA8;
  *(_QWORD *)(a1 + 32) = off_18058AE88;
  return sub_18003FE70(a1);
}
