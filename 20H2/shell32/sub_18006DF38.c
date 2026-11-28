/*
 * XREFs of sub_18006DF38 @ 0x18006DF38
 * Callers:
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 *     sub_18055E680 @ 0x18055E680 (sub_18055E680.c)
 *     sub_18055E770 @ 0x18055E770 (sub_18055E770.c)
 * Callees:
 *     sub_1800D8050 @ 0x1800D8050 (sub_1800D8050.c)
 */

HRESULT __fastcall sub_18006DF38(__int64 a1, INT *a2)
{
  IPropertyBag *v3; // rcx
  HRESULT result; // eax

  *a2 = 0;
  v3 = *(IPropertyBag **)(a1 + 240);
  result = -2147467259;
  if ( v3 )
  {
    result = PSPropertyBag_ReadInt(v3, (LPCWSTR)(a1 + 856), a2);
    if ( result < 0 )
    {
      *a2 = sub_1800D8050(a1);
      return 0;
    }
  }
  return result;
}
