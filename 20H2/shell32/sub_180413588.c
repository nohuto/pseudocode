/*
 * XREFs of sub_180413588 @ 0x180413588
 * Callers:
 *     sub_1800B6B7C @ 0x1800B6B7C (sub_1800B6B7C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180413588(__int64 a1, INT a2)
{
  IPropertyBag *v2; // rcx
  HRESULT result; // eax

  v2 = *(IPropertyBag **)(a1 + 248);
  result = -2147467259;
  if ( v2 )
    return PSPropertyBag_WriteInt(v2, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
