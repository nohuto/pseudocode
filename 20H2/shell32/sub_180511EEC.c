/*
 * XREFs of sub_180511EEC @ 0x180511EEC
 * Callers:
 *     sub_180514528 @ 0x180514528 (sub_180514528.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801C368C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     sub_180511E4C @ 0x180511E4C (sub_180511E4C.c)
 */

__int64 __fastcall sub_180511EEC(__int64 a1)
{
  sub_180511E4C(a1);
  *(_QWORD *)a1 = off_1805CF300;
  *(_QWORD *)(a1 + 8) = off_1805CF2E0;
  *(_QWORD *)(a1 + 16) = off_1805CF2B0;
  *(_QWORD *)(a1 + 32) = off_1805CF278;
  *(_QWORD *)(a1 + 40) = off_1805CF210;
  *(_QWORD *)(a1 + 48) = off_1805CF1F0;
  `vector constructor iterator'((char *)(a1 + 216), 8LL, 5LL, (void (__fastcall *)(char *))sub_180101320);
  return a1;
}
