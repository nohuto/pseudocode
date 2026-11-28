/*
 * XREFs of sub_180034BFC @ 0x180034BFC
 * Callers:
 *     sub_180034510 @ 0x180034510 (sub_180034510.c)
 *     sub_1800348C0 @ 0x1800348C0 (sub_1800348C0.c)
 *     sub_1804E2E08 @ 0x1804E2E08 (sub_1804E2E08.c)
 * Callees:
 *     sub_180034C4C @ 0x180034C4C (sub_180034C4C.c)
 *     sub_180035048 @ 0x180035048 (sub_180035048.c)
 *     sub_18006C7B4 @ 0x18006C7B4 (sub_18006C7B4.c)
 */

__int64 __fastcall sub_180034BFC(__int64 a1)
{
  int v1; // ebx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v1 = sub_180035048(a1, a1 + 40);
    if ( v1 < 0 || (v1 = sub_180034C4C(a1), v1 < 0) )
      sub_18006C7B4(a1);
  }
  return (unsigned int)v1;
}
