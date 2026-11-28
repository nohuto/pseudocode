/*
 * XREFs of _CRunDlg::OKPushed_::_1_::dtor$0 @ 0x18026AB9E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunDlg::OKPushed_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
           (__int64 *)(a2 + 128),
           (volatile int *)a2);
}
