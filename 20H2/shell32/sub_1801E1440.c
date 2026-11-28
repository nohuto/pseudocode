/*
 * XREFs of sub_1801E1440 @ 0x1801E1440
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_1801E10D0 @ 0x1801E10D0 (sub_1801E10D0.c)
 * Callees:
 *     sub_1801E13F0 @ 0x1801E13F0 (sub_1801E13F0.c)
 */

_BOOL8 __fastcall sub_1801E1440(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax
  __int64 v3; // r10

  if ( a2 - 1 > 0x1F )
  {
    *(_QWORD *)(a1 + 160) = a2;
    return 0LL;
  }
  else
  {
    v2 = sub_1801E13F0(a1, a2);
    *(_DWORD *)(v3 + 168) = v2;
    *(_DWORD *)(v3 + 208) = v2 != 0;
    return v2 != 0;
  }
}
