/*
 * XREFs of ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C3864
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800C3380 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x1800C3BB0 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180533970 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x180533A60 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800C2D80 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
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
