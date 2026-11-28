/*
 * XREFs of sub_1802526C8 @ 0x1802526C8
 * Callers:
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 */

__int64 __fastcall sub_1802526C8(__int64 a1, __int64 a2, int *a3)
{
  int v5; // edi
  int v6; // ebp
  int v7; // ebx
  int v8; // eax
  int v9; // ebx
  int v10; // esi
  int v11; // esi
  __int64 result; // rax
  int v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 nNumerator; // [rsp+58h] [rbp+10h] BYREF

  nNumerator = a2;
  sub_18006DD20(*(_QWORD *)(a1 + 40), &nNumerator, &v13);
  v5 = MulDiv(0, nNumerator, 96);
  v6 = MulDiv(0, v13, 96);
  v7 = MulDiv(96, nNumerator, 96);
  v8 = MulDiv(96, v13, 96);
  v9 = v7 - v5;
  LODWORD(nNumerator) = 7;
  *a3 = v9;
  v10 = v8;
  a3[1] = v8 - v6;
  a3[2] = v9 / 2;
  sub_18006D4E0(*(_QWORD *)(a1 + 40), 0LL, (int *)&nNumerator);
  v11 = v10 - nNumerator;
  a3[6] = -1;
  result = 0LL;
  a3[3] = v11 - v6;
  return result;
}
