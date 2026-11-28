/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x180323F1C
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke @ 0x1803218E0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_16c2c808d0b20943167fa2a62fc19f56___::DoInvoke @ 0x180328AC0 (DirectUI--SimpleTimer--InvokeHelper__lambda_16c2c808d0b20943167fa2a62fc19f56___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_4fdb6529cda8f3307ad8f7efa58cffb3___::DoInvoke @ 0x180328BD0 (DirectUI--SimpleTimer--InvokeHelper__lambda_4fdb6529cda8f3307ad8f7efa58cffb3___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_716adae5873f54ffb62ea2c5a08b1d0e___::DoInvoke @ 0x180328C30 (DirectUI--SimpleTimer--InvokeHelper__lambda_716adae5873f54ffb62ea2c5a08b1d0e___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C4020 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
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
