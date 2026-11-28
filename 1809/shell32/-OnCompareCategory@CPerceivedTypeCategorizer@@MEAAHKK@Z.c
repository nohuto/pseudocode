/*
 * XREFs of ?OnCompareCategory@CPerceivedTypeCategorizer@@MEAAHKK@Z @ 0x1802155F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerceivedTypeCategorizer::OnCompareCategory(
        CPerceivedTypeCategorizer *this,
        unsigned int a2,
        unsigned int a3)
{
  if ( a2 < 0xB )
  {
    if ( a3 < 0xB )
      return a2 - a3;
    goto LABEL_5;
  }
  if ( a3 >= 0xB )
  {
LABEL_5:
    if ( a2 < 0xB )
      return 1;
    return a2 - a3;
  }
  return (unsigned int)-1;
}
