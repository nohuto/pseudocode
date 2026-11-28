/*
 * XREFs of sub_1802719AC @ 0x1802719AC
 * Callers:
 *     sub_180270EF0 @ 0x180270EF0 (sub_180270EF0.c)
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 *     sub_180336F50 @ 0x180336F50 (sub_180336F50.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802719AC(PROPVARIANT *a1, const WCHAR *a2)
{
  HRESULT result; // eax

  PropVariantClear(a1);
  result = SHStrDupW(a2, &a1->bstrVal);
  if ( result >= 0 )
    a1->vt = 31;
  return result;
}
