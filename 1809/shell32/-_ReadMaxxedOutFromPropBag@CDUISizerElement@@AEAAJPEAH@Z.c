/*
 * XREFs of ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800A4C6C
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800A4840 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x1800A5BAC (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_ReadMaxxedOutFromPropBag(CDUISizerElement *this, int *a2)
{
  IPropertyBag *v2; // r9
  HRESULT result; // eax

  *a2 = 0;
  v2 = (IPropertyBag *)*((_QWORD *)this + 30);
  result = -2147467259;
  if ( v2 )
  {
    *a2 = 0;
    return PSPropertyBag_ReadBOOL(v2, (LPCWSTR)this + 1208, a2);
  }
  return result;
}
