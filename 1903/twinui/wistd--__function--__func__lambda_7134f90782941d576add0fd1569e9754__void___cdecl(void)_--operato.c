/*
 * XREFs of wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_::operator() @ 0x1803E55B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1803E529C (--$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WN.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 */

void wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl_void__::operator()()
{
  const _WNF_STATE_NAME *v0; // rcx
  wil::WNF_CHANGE_STAMP_STRUCT *v1; // r9
  StoreFrontHelper *v2; // rcx
  HRESULT v3; // eax
  bool stateData; // [rsp+30h] [rbp-338h] BYREF
  _WNF_LM_APP_LICENSE_EVENT_DATA stateName; // [rsp+40h] [rbp-328h] BYREF
  void *retaddr; // [rsp+368h] [rbp+0h]

  StoreFrontHelperTelemetry::TraceLoggingInfo((wil::details::static_lazy<StoreFrontHelperTelemetry> *)"In WnfCallback");
  wil::wnf_query_nothrow<_WNF_LM_APP_LICENSE_EVENT_DATA>(v0, &stateData, &stateName, v1);
  v3 = StoreFrontHelper::HandleWnf(v2, stateName.Reason, stateName.PackageFullName, 0, stateName.MinutesRemaining);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x88u, "shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp", v3);
}
