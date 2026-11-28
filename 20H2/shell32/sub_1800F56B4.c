/*
 * XREFs of sub_1800F56B4 @ 0x1800F56B4
 * Callers:
 *     sub_1800F5678 @ 0x1800F5678 (sub_1800F5678.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800F5460 @ 0x1800F5460 (sub_1800F5460.c)
 *     sub_1800F575C @ 0x1800F575C (sub_1800F575C.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F56B4(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805A1CE8;
  a1[1] = off_1805A1CC8;
  a1[2] = off_1805A1CA8;
  a1[3] = off_1805A1C80;
  a1[5] = off_1805A1C50;
  a1[7] = off_1805A1C20;
  a1[8] = off_1805A1C10;
  v2 = a1[14];
  if ( v2 )
  {
    sub_1800F5460(v2 + 80, 0LL);
    IUnknown_Set((IUnknown **)(a1[14] + 152LL), 0LL);
    sub_18052E8F0(a1[14]);
  }
  sub_1800F575C(a1 + 18);
  a1[8] = &off_1805A1DC8;
  sub_180071A98(a1 + 12);
  a1[5] = &off_1805908E0;
  return sub_180071A98(a1 + 6);
}
