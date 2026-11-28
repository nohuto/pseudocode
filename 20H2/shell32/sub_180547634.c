/*
 * XREFs of sub_180547634 @ 0x180547634
 * Callers:
 *     sub_18053CC14 @ 0x18053CC14 (sub_18053CC14.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_18053B228 @ 0x18053B228 (sub_18053B228.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 *     sub_1805476BC @ 0x1805476BC (sub_1805476BC.c)
 *     sub_18054A070 @ 0x18054A070 (sub_18054A070.c)
 */

__int64 __fastcall sub_180547634(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  LPVOID v7; // rax

  v4 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v4 + 336) & 0x10) != 0 )
    sub_18053CAF8(v4, 2u);
  v5 = sub_1805476BC(a1, a2);
  v6 = v5;
  if ( v5 == 1 )
  {
    v7 = sub_1800AC040();
    sub_18053B228((__int64)v7);
    v6 = 0;
  }
  else if ( v5 < 0 )
  {
    sub_18054A070(a1, a2, 0LL);
  }
  sub_1800DE7B0((__int64 *)(*(_QWORD *)(a1 + 40) + 320LL));
  return v6;
}
