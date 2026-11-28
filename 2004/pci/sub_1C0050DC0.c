/*
 * XREFs of sub_1C0050DC0 @ 0x1C0050DC0
 * Callers:
 *     sub_1C0050B9C @ 0x1C0050B9C (sub_1C0050B9C.c)
 * Callees:
 *     sub_1C0050E90 @ 0x1C0050E90 (sub_1C0050E90.c)
 *     sub_1C005130C @ 0x1C005130C (sub_1C005130C.c)
 *     sub_1C0051460 @ 0x1C0051460 (sub_1C0051460.c)
 *     sub_1C005153C @ 0x1C005153C (sub_1C005153C.c)
 *     sub_1C0062B60 @ 0x1C0062B60 (sub_1C0062B60.c)
 *     sub_1C0062BE8 @ 0x1C0062BE8 (sub_1C0062BE8.c)
 */

__int64 __fastcall sub_1C0050DC0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = sub_1C0050E90();
  if ( (int)result >= 0 )
  {
    if ( (dword_1C0034400 & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      sub_1C005153C(a1);
    if ( *(_WORD *)(a1 + 112) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( ((*(_DWORD *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0)
        && (*(_QWORD *)(v3 + 1424) & 0x100000000000LL) == 0 )
      {
        sub_1C0051460(a1);
        PshedGetErrorSourceInfo(4LL, a1 + 773);
        if ( (*(_BYTE *)(a1 + 809) & 1) == 0 )
          sub_1C005130C(a1);
      }
    }
    if ( *(_WORD *)(a1 + 264) )
      sub_1C0062B60(a1);
    if ( *(_WORD *)(a1 + 376) )
      sub_1C0062BE8(a1);
    return 0LL;
  }
  return result;
}
