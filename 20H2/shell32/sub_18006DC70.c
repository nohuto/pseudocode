/*
 * XREFs of sub_18006DC70 @ 0x18006DC70
 * Callers:
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18006DC70(__int64 a1, BOOL *a2)
{
  HRESULT result; // eax

  *a2 = 0;
  result = -2147467259;
  if ( *(_QWORD *)(a1 + 240) )
    return PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 240), (LPCWSTR)(a1 + 2416), a2);
  return result;
}
