/*
 * XREFs of sub_1800BC0B4 @ 0x1800BC0B4
 * Callers:
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800BC090 @ 0x1800BC090 (sub_1800BC090.c)
 * Callees:
 *     sub_1800656F4 @ 0x1800656F4 (sub_1800656F4.c)
 *     sub_1800BC10C @ 0x1800BC10C (sub_1800BC10C.c)
 *     sub_18051F890 @ 0x18051F890 (sub_18051F890.c)
 */

__int64 __fastcall sub_1800BC0B4(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // edx
  unsigned int v7; // edi

  v2 = 0;
  if ( !a2 )
    return (unsigned int)sub_1800656F4(*(_QWORD *)(a1 + 880));
  v6 = a2 - 1;
  if ( !v6 )
    return (unsigned int)sub_1800BC10C(*(_QWORD *)(a1 + 880));
  if ( v6 == 1 )
  {
    v7 = sub_1800656F4(*(_QWORD *)(a1 + 880));
    while ( (--v7 & 0x80000000) == 0 )
    {
      if ( (unsigned int)sub_18051F890(*(_QWORD *)(a1 + 880), v7) )
        ++v2;
    }
  }
  return v2;
}
