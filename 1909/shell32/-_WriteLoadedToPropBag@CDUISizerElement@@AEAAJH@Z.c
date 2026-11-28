/*
 * XREFs of ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006FB40
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18006F9FC (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x1800FE300 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteLoadedToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 948, a2);
  return result;
}
