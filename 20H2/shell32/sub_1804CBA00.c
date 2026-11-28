/*
 * XREFs of sub_1804CBA00 @ 0x1804CBA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804CBAF4 @ 0x1804CBAF4 (sub_1804CBAF4.c)
 */

HRESULT __fastcall sub_1804CBA00(__int64 a1, IUnknown *a2)
{
  HRESULT result; // eax

  result = sub_1804CBAF4(a1 - 24);
  if ( result >= 0 )
    return IUnknown_SetSite(*(IUnknown **)(a1 + 40), a2);
  return result;
}
