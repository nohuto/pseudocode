/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1803D430C
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke @ 0x1803D1C70 (DirectUI--SimpleTimer--InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_1bd9c237c1d75eab388a8cb41ac65732___::DoInvoke @ 0x1803D90D0 (DirectUI--SimpleTimer--InvokeHelper__lambda_1bd9c237c1d75eab388a8cb41ac65732___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___::DoInvoke @ 0x1803D91D0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___::DoInvoke @ 0x1803D9230 (DirectUI--SimpleTimer--InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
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
