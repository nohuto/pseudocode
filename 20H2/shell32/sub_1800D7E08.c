/*
 * XREFs of sub_1800D7E08 @ 0x1800D7E08
 * Callers:
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800D7E08(__int64 a1, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 1376), a2);
  return result;
}
