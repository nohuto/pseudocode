/*
 * XREFs of sub_1800D860C @ 0x1800D860C
 * Callers:
 *     sub_1800D8460 @ 0x1800D8460 (sub_1800D8460.c)
 *     sub_18038BF70 @ 0x18038BF70 (sub_18038BF70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D860C(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)a1 = off_1805A39C0;
  *(_QWORD *)(a1 + 8) = off_1805A3990;
  *(_QWORD *)(a1 + 16) = off_1805A3968;
  *(_QWORD *)(a1 + 24) = off_1805A3940;
  if ( a2 )
    *(_DWORD *)(a1 + 36) = 2;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
