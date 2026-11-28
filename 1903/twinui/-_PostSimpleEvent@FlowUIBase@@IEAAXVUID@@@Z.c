/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1803A7738
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke @ 0x1803A4AC0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___::DoInvoke @ 0x1803ACB50 (DirectUI--SimpleTimer--InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___::DoInvoke @ 0x1803ACBB0 (DirectUI--SimpleTimer--InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___::DoInvoke @ 0x1803ACD00 (DirectUI--SimpleTimer--InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall FlowUIBase::_PostSimpleEvent(FlowUIBase *this, UID uid)
{
  struct DirectUI::Event *v4; // rax

  v4 = (struct DirectUI::Event *)DirectUI::HAllocAndZero(0x20uLL);
  if ( v4 )
  {
    v4->uidType = uid;
    DirectUI::Element::_PostEvent(this, v4, 33784);
  }
}
