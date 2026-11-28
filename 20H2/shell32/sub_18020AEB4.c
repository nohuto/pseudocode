/*
 * XREFs of sub_18020AEB4 @ 0x18020AEB4
 * Callers:
 *     sub_18020A3D8 @ 0x18020A3D8 (sub_18020A3D8.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020AEB4(LPWSTR ***a1)
{
  if ( (*a1)[143] )
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  else
    return -2147467263;
}
