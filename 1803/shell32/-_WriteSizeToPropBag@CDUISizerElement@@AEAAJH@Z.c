/*
 * XREFs of ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006D8AC
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18006D62C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B66C0 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x1804B684C (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteSizeToPropBag(CDUISizerElement *this, INT a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 29) )
    return PSPropertyBag_WriteInt(*((IPropertyBag **)this + 29), (LPCWSTR)this + 424, a2);
  return result;
}
