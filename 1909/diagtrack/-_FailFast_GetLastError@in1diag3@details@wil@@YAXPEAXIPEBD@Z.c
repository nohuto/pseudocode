/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488
 * Callers:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z @ 0x180002F10 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z.c)
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180003320 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180003410 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003D50 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004C50 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004E04 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     wil::details::lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___::_lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___ @ 0x180015B04 (wil--details--lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___--_lambda_call__lambda_1bd4.c)
 *     wil::details::lambda_call__lambda_f6e8be30f17c53d73fb72148d05858d6___::_lambda_call__lambda_f6e8be30f17c53d73fb72148d05858d6___ @ 0x180015B40 (wil--details--lambda_call__lambda_f6e8be30f17c53d73fb72148d05858d6___--_lambda_call__lambda_f6e8.c)
 *     wil::details::lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___::_lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___ @ 0x18001E500 (wil--details--lambda_call__lambda_1791f97ca2775491e3a25cc831c29bc1___--_lambda_call__lambda_1791.c)
 *     wil::details::lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___::_lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___ @ 0x18001E588 (wil--details--lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___--_lambda_call__lambda_d1fb.c)
 *     wil::details::lambda_call__lambda_5a3b911c5f092d79cf8ec3ddfe43168a___::_lambda_call__lambda_5a3b911c5f092d79cf8ec3ddfe43168a___ @ 0x18002320C (wil--details--lambda_call__lambda_5a3b911c5f092d79cf8ec3ddfe43168a___--_lambda_call__lambda_5a3b.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180024AA0 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     wil::details::lambda_call__lambda_26b81f13007b1df27cf69fafc23c7af4___::_lambda_call__lambda_26b81f13007b1df27cf69fafc23c7af4___ @ 0x18002AF64 (wil--details--lambda_call__lambda_26b81f13007b1df27cf69fafc23c7af4___--_lambda_call__lambda_26b8.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003FB1C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     _lambda_4556ab1b0ff2e8c317134aafdf3d868d_::operator() @ 0x1800421A4 (_lambda_4556ab1b0ff2e8c317134aafdf3d868d_--operator().c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800873A4 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18008EB08 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009191C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1800BAD2C (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z @ 0x1800BCED0 (-Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E0474 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F18D8 (--0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F271C (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1800F4504 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5104 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator() @ 0x18012C7DC (_lambda_efcc09ee128a4aa853c1f233e7fae6e6_--operator().c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180142788 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014600C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023977C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180270580 (-Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18003DA60 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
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
