/*
 * XREFs of sub_18006DBD4 @ 0x18006DBD4
 * Callers:
 *     sub_18006D540 @ 0x18006D540 (sub_18006D540.c)
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_18006D950 @ 0x18006D950 (sub_18006D950.c)
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18006DBD4(__int64 a1, BOOL *a2)
{
  IPropertyBag *v2; // r9
  HRESULT result; // eax

  v2 = *(IPropertyBag **)(a1 + 240);
  result = -2147467259;
  if ( v2 )
  {
    *a2 = 1;
    return PSPropertyBag_ReadBOOL(v2, (LPCWSTR)(a1 + 1376), a2);
  }
  return result;
}
