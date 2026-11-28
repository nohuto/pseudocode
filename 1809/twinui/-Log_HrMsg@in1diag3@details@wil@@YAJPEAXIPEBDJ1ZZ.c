/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18010EAA4
 * Callers:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x18000ACF8 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAXPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@KK@Z @ 0x1800A6ACC (--$ZeroStateDataIfSizeInconsistent@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAXP.c)
 *     ??$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z @ 0x1800A701C (--$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800AB5E0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@details@wil@@YAXPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@KK@Z @ 0x1800B0E78 (--$ZeroStateDataIfSizeInconsistent@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@details@wil@@YAXPEAU_WNF_LM.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@details@wil@@YAXPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@KK@Z @ 0x1800B0ED4 (--$ZeroStateDataIfSizeInconsistent@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@details@wil@@YAXPEAU.c)
 *     ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAAXPEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x18010D07C (--$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@-$wnf_subscription_state@U_POWER.c)
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAAXPEBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x1801F484C (--$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@-$wnf_subscription_state@.c)
 *     _lambda_6b8bb0a095c7e5254f8abf9629cd5112_::_lambda_invoker_cdecl_ @ 0x1802E67A0 (_lambda_6b8bb0a095c7e5254f8abf9629cd5112_--_lambda_invoker_cdecl_.c)
 *     _lambda_16e6b37e23f0fe9e5097d658b10aaf71_::_lambda_invoker_cdecl_ @ 0x1803D4E00 (_lambda_16e6b37e23f0fe9e5097d658b10aaf71_--_lambda_invoker_cdecl_.c)
 *     ??$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAAXPEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@K@Z @ 0x1803D4F6C (--$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@-$wnf_subscription_state@U__MIDL.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18010EF34 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_HrMsg(this, a2);
  return v6;
}
