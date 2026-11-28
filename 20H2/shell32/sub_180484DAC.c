/*
 * XREFs of sub_180484DAC @ 0x180484DAC
 * Callers:
 *     sub_180485046 @ 0x180485046 (sub_180485046.c)
 *     sub_1804876E7 @ 0x1804876E7 (sub_1804876E7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180484DAC(HDC *a1)
{
  HDC v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteDC(v1);
  return result;
}
