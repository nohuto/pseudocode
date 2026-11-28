/*
 * XREFs of sub_1C0054660 @ 0x1C0054660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0043AD0 @ 0x1C0043AD0 (sub_1C0043AD0.c)
 */

__int64 __fastcall sub_1C0054660(__int64 a1, _QWORD **a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL) + 1200LL);
  if ( (v2 & 1) == 0 || (v2 & 2) != 0 )
    return sub_1C0043AD0(a1, a2);
  else
    return 0LL;
}
