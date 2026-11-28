/*
 * XREFs of ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800CD978
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800CD4E0 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x1800CDD24 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18055DBF0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18055DCE0 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800CC8D0 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 */

HRESULT __fastcall CDUISizerElement::_ReadSizeFromPropBag(CDUISizerElement *this, INT *value)
{
  IPropertyBag *v3; // rcx
  HRESULT result; // eax

  *value = 0;
  v3 = (IPropertyBag *)*((_QWORD *)this + 30);
  result = -2147467259;
  if ( v3 )
  {
    result = PSPropertyBag_ReadInt(v3, (LPCWSTR)this + 428, value);
    if ( result < 0 )
    {
      *value = CDUISizerElement::GetInitialSize(this);
      return 0;
    }
  }
  return result;
}
