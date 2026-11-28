/*
 * XREFs of _lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator() @ 0x1803AC748
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::DoInvoke @ 0x1803ACC10 (CSafeElementProxy--InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802A85A0 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator()(CSafeElementProxy *pProxy, __int64 a2)
{
  UID *v3; // rax
  DirectUI::Element *pe; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(DirectUI::Element **)(a2 + 16), (FlowUIBase **)&pe) >= 0 )
  {
    v3 = (UID *)DirectUI::HAllocAndZero(0x28uLL);
    if ( v3 )
    {
      v3[1]._address = 0LL;
      v3[1]._address = SharableItemSelectionChangeEvent::SelectionChange._address;
      LODWORD(v3[4]._address) = pProxy->__vftable;
      DirectUI::Element::_PostEvent(pe, (struct DirectUI::Event *)v3, 33784);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids);
      }
    }
  }
}
