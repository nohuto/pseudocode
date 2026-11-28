/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1803A6718
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke @ 0x1803A3AA0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___::DoInvoke @ 0x1803ABB30 (DirectUI--SimpleTimer--InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___::DoInvoke @ 0x1803ABB90 (DirectUI--SimpleTimer--InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___::DoInvoke @ 0x1803ABCE0 (DirectUI--SimpleTimer--InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013C024 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall FlowUIBase::_PostSimpleEvent(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Event *v4; // rax

  v4 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = a2;
    DirectUI::Element::_PostEvent(a1, v4, 33784);
  }
}
