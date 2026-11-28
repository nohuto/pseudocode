/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18003C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x18000A870 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x18000AD40 (-get@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6.c)
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18003C25C (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x180309C84 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 */

HRESULT __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        COverrideScaling *this,
        IApplicationView *pView,
        unsigned __int32 policy)
{
  HRESULT result; // eax
  COverrideScaling *v6; // rcx
  HRESULT v7; // eax
  wil::details::static_lazy<OverrideScalingTelemetry> *v8; // rcx
  HRESULT v9; // ebx
  OverrideScalingTelemetry *v10; // rax
  unsigned __int64 v11; // r8
  wil::details::static_lazy<OverrideScalingTelemetry> *v12; // rcx
  OverrideScalingTelemetry *v13; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int overrideScale; // [rsp+30h] [rbp+8h] BYREF

  result = COverrideScaling::_GetOverrideForPolicy(
             (COverrideScaling *)((char *)this - 136),
             pView,
             (APPLICATION_VIEW_COMPATIBILITY_POLICY)policy,
             &overrideScale);
  if ( result >= 0 )
  {
    v7 = COverrideScaling::_PublishOverrideScaleFactor(v6, pView, overrideScale);
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x53u, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v7);
      return v9;
    }
    else
    {
      v10 = wil::details::static_lazy<OverrideScalingTelemetry>::get(
              v8,
              lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v10, 0, v11) )
      {
        wil::details::static_lazy<OverrideScalingTelemetry>::get(
          v12,
          lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
        OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v13, pView, policy);
      }
      return 0;
    }
  }
  return result;
}
