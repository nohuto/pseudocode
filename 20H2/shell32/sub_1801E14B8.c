/*
 * XREFs of sub_1801E14B8 @ 0x1801E14B8
 * Callers:
 *     sub_1801E04A8 @ 0x1801E04A8 (sub_1801E04A8.c)
 *     sub_1801E0878 @ 0x1801E0878 (sub_1801E0878.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801E14B8(int a1)
{
  char v1; // dl

  v1 = 1;
  if ( (a1 & 0x10003) != 1 )
    return (a1 & 0x10000) != 0;
  return v1;
}
