/*
 * XREFs of sub_180107EE4 @ 0x180107EE4
 * Callers:
 *     sub_180107E00 @ 0x180107E00 (sub_180107E00.c)
 * Callees:
 *     sub_1801080DC @ 0x1801080DC (sub_1801080DC.c)
 */

__int64 sub_180107EE4()
{
  __int64 v0; // rcx

  sub_1801080DC();
  *(_BYTE *)(v0 + 684) = 1;
  *(_QWORD *)(v0 + 16) = off_1805A51F0;
  *(_QWORD *)v0 = &off_1805A5240;
  *(_QWORD *)(v0 + 24) = off_1805A51C8;
  *(_QWORD *)(v0 + 32) = off_1805A51A0;
  *(_QWORD *)(v0 + 112) = off_1805A5170;
  *(_QWORD *)(v0 + 120) = off_1805A5130;
  *(_QWORD *)(v0 + 128) = off_1805A5110;
  *(_QWORD *)(v0 + 144) = 0LL;
  *(_QWORD *)(v0 + 152) = 0LL;
  *(_DWORD *)(v0 + 160) = 0;
  *(_WORD *)(v0 + 164) = 0;
  return v0;
}
