/*
 * XREFs of ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x1800E7434
 * Callers:
 *     _lambda_6634e47208a2e88365a4b983b18055a1_::operator() @ 0x1800E77F4 (_lambda_6634e47208a2e88365a4b983b18055a1_--operator().c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180050EE8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?SetAppAsRecommendedDefaultFailed_@DefaultAssocTelemetry@@QEAAXPEBG00000@Z @ 0x1800E876C (-SetAppAsRecommendedDefaultFailed_@DefaultAssocTelemetry@@QEAAXPEBG00000@Z.c)
 *     ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x1800E8A78 (-get@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        DefaultAssocTelemetry **a5,
        const unsigned __int16 **a6)
{
  wil::TraceLoggingProvider *v10; // rax
  __int64 v11; // rcx

  v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DefaultAssocTelemetry>::get(
                                       a1,
                                       lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
  {
    wil::details::static_lazy<DefaultAssocTelemetry>::get(
      v11,
      lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_);
    DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed_(
      *a5,
      *a1,
      *a2,
      *a3,
      *a4,
      (const unsigned __int16 *)*a5,
      *a6);
  }
}
