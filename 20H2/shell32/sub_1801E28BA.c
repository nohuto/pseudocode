/*
 * XREFs of sub_1801E28BA @ 0x1801E28BA
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 */

void __fastcall sub_1801E28BA(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    sub_18011DFE0(*(__int64 **)(a2 + 40));
  }
}
