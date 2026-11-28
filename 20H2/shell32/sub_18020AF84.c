/*
 * XREFs of sub_18020AF84 @ 0x18020AF84
 * Callers:
 *     sub_18020A8A0 @ 0x18020A8A0 (sub_18020A8A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020AF84(LPWSTR ***a1)
{
  if ( (*a1)[144] )
    return SHStrDupW((LPCWSTR)(*a1)[144], *a1[1]);
  else
    return -2147467263;
}
