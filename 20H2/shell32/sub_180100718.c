/*
 * XREFs of sub_180100718 @ 0x180100718
 * Callers:
 *     sub_1800B6B7C @ 0x1800B6B7C (sub_1800B6B7C.c)
 *     sub_1800D7778 @ 0x1800D7778 (sub_1800D7778.c)
 *     sub_1800D7810 @ 0x1800D7810 (sub_1800D7810.c)
 *     sub_1800D7894 @ 0x1800D7894 (sub_1800D7894.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180100718(__int64 a1, INT *a2)
{
  HRESULT result; // eax
  IPropertyBag *v3; // rcx

  *a2 = 0;
  result = -2147467259;
  v3 = *(IPropertyBag **)(a1 + 248);
  if ( v3 )
    return PSPropertyBag_ReadInt(v3, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
