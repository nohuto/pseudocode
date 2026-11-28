/*
 * XREFs of sub_1800B1378 @ 0x1800B1378
 * Callers:
 *     sub_1800B11F0 @ 0x1800B11F0 (sub_1800B11F0.c)
 * Callees:
 *     sub_18004BEA4 @ 0x18004BEA4 (sub_18004BEA4.c)
 *     sub_1800B13C8 @ 0x1800B13C8 (sub_1800B13C8.c)
 */

__int64 __fastcall sub_1800B1378(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v3; // rcx

  v1 = 0;
  if ( *(_DWORD *)a1 == -1161905474 )
  {
    v3 = *(_DWORD **)(a1 + 24);
    if ( v3 )
    {
      if ( (unsigned int)sub_18004BEA4(v3) )
        return (unsigned int)sub_1800B13C8(a1) != 0;
    }
  }
  return v1;
}
