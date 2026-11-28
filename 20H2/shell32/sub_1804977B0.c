/*
 * XREFs of sub_1804977B0 @ 0x1804977B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 */

__int64 __fastcall sub_1804977B0(__int64 a1)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax

  v2 = 0;
  if ( (unsigned int)sub_180497EF0() )
  {
    v3 = *(_DWORD **)(a1 + 576);
    if ( v3[36] )
    {
      v2 = ((v3[20] & 0x10) << 9) | 0x20;
      if ( v3[19] <= 0xCu )
        v2 = (v3[20] & 0x10) << 9;
      if ( (v3[20] & 8) != 0 )
        v2 |= 0x800u;
    }
  }
  return v2;
}
