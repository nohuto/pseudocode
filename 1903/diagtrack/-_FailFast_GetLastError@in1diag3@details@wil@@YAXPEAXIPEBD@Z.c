/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800025A0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z @ 0x180002CC0 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z.c)
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800030D0 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003BA0 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004AA0 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004C44 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     wil::details::lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___::_lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___ @ 0x180015914 (wil--details--lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___--_lambda_call__lambda_1bd4.c)
 *     wil::details::lambda_call__lambda_f6e8be30f17c53d73fb72148d05858d6___::_lambda_call__lambda_f6e8be30f17c53d73fb72148d05858d6___ @ 0x180015950 (wil--details--lambda_call__lambda_f6e8be30f17c53d73fb72148d05858d6___--_lambda_call__lambda_f6e8.c)
 *     wil::details::lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___::_lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___ @ 0x1800186F0 (wil--details--lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___--_lambda_call__lambda_1791.c)
 *     wil::details::lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___::_lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___ @ 0x180018778 (wil--details--lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___--_lambda_call__lambda_d1fb.c)
 *     wil::details::lambda_call__lambda_a049610bd49fab6b205e1a47c77e1d81___::_lambda_call__lambda_a049610bd49fab6b205e1a47c77e1d81___ @ 0x18001AE00 (wil--details--lambda_call__lambda_a049610bd49fab6b205e1a47c77e1d81___--_lambda_call__lambda_a049.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18001C394 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     wil::details::lambda_call__lambda_26b81f13007b1df27cf69fafc23c7af4___::_lambda_call__lambda_26b81f13007b1df27cf69fafc23c7af4___ @ 0x180020C08 (wil--details--lambda_call__lambda_26b81f13007b1df27cf69fafc23c7af4___--_lambda_call__lambda_26b8.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800356EC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180035760 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     _lambda_4556ab1b0ff2e8c317134aafdf3d868d_::operator() @ 0x180037E28 (_lambda_4556ab1b0ff2e8c317134aafdf3d868d_--operator().c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18007C3B8 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180083B18 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18008692C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1800B38CC (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z @ 0x1800B5A70 (-Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800D8F84 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F1CA8 (--0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F2AEC (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1800F48A4 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F54A4 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator() @ 0x18012CBCC (_lambda_efcc09ee128a4aa853c1f233e7fae6e6_--operator().c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180142AD8 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801463C8 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802355C4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026C3D0 (-Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180033630 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 3);
}
