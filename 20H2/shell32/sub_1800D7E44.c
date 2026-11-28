/*
 * XREFs of sub_1800D7E44 @ 0x1800D7E44
 * Callers:
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 *     sub_18055E510 @ 0x18055E510 (sub_18055E510.c)
 *     sub_18055E680 @ 0x18055E680 (sub_18055E680.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800D7E44(__int64 a1, INT a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_WriteInt(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 856), a2);
  return result;
}
