/*
 * XREFs of ?OnPointerLeftInputEaterElement@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1802FF940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::OnPointerLeftInputEaterElement(
        CMultitaskingViewFrameElement *this,
        __int64 a2,
        __int64 a3)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parrayT; // rdx

  parrayT = this->_rgChildElements._parrayT;
  if ( parrayT )
  {
    LOBYTE(a3) = 1;
    (*(void (__fastcall **)(HighContrastAwareOpacity<float> *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, __int64))(*(_QWORD *)&this[-1]._metrics.contentDimmingMetrics.bottomAlpha + 72LL))(
      &this[-1]._metrics.contentDimmingMetrics.bottomAlpha,
      parrayT,
      a3);
  }
}
