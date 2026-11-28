/*
 * XREFs of ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x18048EB40
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke @ 0x18048E740 (CSafeElementProxy--InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___--DoInvoke.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_SetImage(
        CShellItemThumbnailElement *this,
        HBITMAP hIconBitmap,
        WTS_ALPHATYPE wtsat)
{
  unsigned __int8 v4; // dl
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v7; // rbx
  const struct DirectUI::PropertyInfo *v8; // rax
  unsigned int v9; // ebx
  CValuePtr spImageValue; // [rsp+58h] [rbp+20h] BYREF

  v4 = 7;
  if ( wtsat != WTSAT_ARGB )
    v4 = 5;
  Graphic = DirectUI::Value::CreateGraphic(hIconBitmap, v4, 0xFFFFFFFF, 0, 0, 0);
  spImageValue._pv = 0LL;
  v7 = Graphic;
  CValuePtr::Release(&spImageValue);
  spImageValue._pv = v7;
  if ( v7 )
  {
    v8 = DirectUI::Element::BackgroundProp();
    v9 = DirectUI::Element::SetValue(this, v8, 1, v7);
  }
  else
  {
    v9 = -2147467259;
  }
  CValuePtr::Release(&spImageValue);
  return v9;
}
