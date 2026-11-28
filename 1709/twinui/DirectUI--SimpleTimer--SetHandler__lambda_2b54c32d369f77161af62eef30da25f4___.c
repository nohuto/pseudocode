/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x180169BB0
 * Callers:
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18016A060 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___(
        const CHostedFlow::DismissUI::__l5::<lambda_2b54c32d369f77161af62eef30da25f4> *func,
        IUnknown **a2)
{
  CHostedFlow *v4; // rax

  operator delete(func[1].__this);
  v4 = (CHostedFlow *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->CThreadRefTaker::__vftable = (CHostedFlow_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_2b54c32d369f77161af62eef30da25f4___::_vftable_;
    v4->_punkThreadRef = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
