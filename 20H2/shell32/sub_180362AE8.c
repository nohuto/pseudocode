/*
 * XREFs of sub_180362AE8 @ 0x180362AE8
 * Callers:
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_180499DEC @ 0x180499DEC (sub_180499DEC.c)
 * Callees:
 *     sub_1801CBCE8 @ 0x1801CBCE8 (sub_1801CBCE8.c)
 */

HRESULT __fastcall sub_180362AE8(__int64 a1, LPBC *a2)
{
  HRESULT result; // eax

  result = CreateBindCtx(0, a2);
  if ( result >= 0 )
    return sub_1801CBCE8((__int64)*a2, 0LL);
  return result;
}
