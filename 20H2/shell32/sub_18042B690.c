/*
 * XREFs of sub_18042B690 @ 0x18042B690
 * Callers:
 *     sub_18042CE00 @ 0x18042CE00 (sub_18042CE00.c)
 * Callees:
 *     sub_180430314 @ 0x180430314 (sub_180430314.c)
 *     sub_18051F808 @ 0x18051F808 (sub_18051F808.c)
 */

__int64 __fastcall sub_18042B690(__int64 a1)
{
  int v2; // edi
  int v3; // esi

  if ( (*(_DWORD *)(a1 + 784) & 0x200) != 0 )
  {
    v2 = 0;
    v3 = sub_18051F808(*(_QWORD *)(a1 + 808));
    if ( v3 > 0 )
    {
      do
        sub_180430314(a1 - 72, (unsigned int)v2++, 0LL);
      while ( v2 < v3 );
    }
  }
  return 0LL;
}
