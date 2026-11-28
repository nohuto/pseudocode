/*
 * XREFs of sub_1804542E8 @ 0x1804542E8
 * Callers:
 *     sub_180453F04 @ 0x180453F04 (sub_180453F04.c)
 * Callees:
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 */

__int64 __fastcall sub_1804542E8(__int64 a1, DirectUI::Element *a2)
{
  int v4; // edi
  __int64 v5; // rcx

  v4 = sub_180453A20(1, a2);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v5 + 97) )
    {
      if ( a2 && a2 == *(DirectUI::Element **)(v5 + 88) )
        sub_180452D24(0, (__int64)a2);
    }
  }
  return (unsigned int)v4;
}
