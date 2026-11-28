/*
 * XREFs of sub_1800D7D90 @ 0x1800D7D90
 * Callers:
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 *     sub_18010AA50 @ 0x18010AA50 (sub_18010AA50.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800D7D90(__int64 a1, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 1896), a2);
  return result;
}
