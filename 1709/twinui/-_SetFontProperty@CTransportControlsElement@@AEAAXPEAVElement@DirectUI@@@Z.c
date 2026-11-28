/*
 * XREFs of ?_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18046862C
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180467474 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CTransportControlsElement::_SetFontProperty(
        CTransportControlsElement *this,
        DirectUI::Element *peElement)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  CValuePtr v5; // [rsp+30h] [rbp+8h] BYREF

  if ( peElement )
  {
    v5._pv = (DirectUI::Value *)this;
    Value = DirectUI::Element::GetValue(
              peElement,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontProp,
              2,
              0LL);
    v5._pv = 0LL;
    v4 = Value;
    CValuePtr::Release(&v5);
    v5._pv = v4;
    DirectUI::Element::SetValue(
      peElement,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontProp,
      1,
      v4);
    CValuePtr::Release(&v5);
  }
}
