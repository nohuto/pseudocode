/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8
 * Callers:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z @ 0x180002E10 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEB_W_N_K@Z.c)
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180003220 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180003330 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003860 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003EE0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004B50 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004CDC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     wil::details::ScopeExitFn__lambda_1ae63e049d4b750054994c7ff34bbabc___::_ScopeExitFn__lambda_1ae63e049d4b750054994c7ff34bbabc___ @ 0x180017B2C (wil--details--ScopeExitFn__lambda_1ae63e049d4b750054994c7ff34bbabc___--_ScopeExitFn__lambda_1ae6.c)
 *     wil::details::ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___::_ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___ @ 0x180017B68 (wil--details--ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___--_ScopeExitFn__lambda_b1e8.c)
 *     wil::details::ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___::_ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___ @ 0x18001F3FC (wil--details--ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___--_ScopeExitFn__lambda_547b.c)
 *     wil::details::ScopeExitFn__lambda_ca25c773a6b10f7fe589a34128fa22b2___::_ScopeExitFn__lambda_ca25c773a6b10f7fe589a34128fa22b2___ @ 0x18001F4C4 (wil--details--ScopeExitFn__lambda_ca25c773a6b10f7fe589a34128fa22b2___--_ScopeExitFn__lambda_ca25.c)
 *     wil::details::ScopeExitFn__lambda_f1123bd4e38ef63cd11cd084eec7c9e0___::_ScopeExitFn__lambda_f1123bd4e38ef63cd11cd084eec7c9e0___ @ 0x18001F54C (wil--details--ScopeExitFn__lambda_f1123bd4e38ef63cd11cd084eec7c9e0___--_ScopeExitFn__lambda_f112.c)
 *     _lambda_d04b96802adac8bf96e3a04e1af2a9ce_::operator() @ 0x18002267C (_lambda_d04b96802adac8bf96e3a04e1af2a9ce_--operator().c)
 *     wil::details::ScopeExitFn__lambda_ee7904ae467944b6f38e3ee2cb5e30b5___::_ScopeExitFn__lambda_ee7904ae467944b6f38e3ee2cb5e30b5___ @ 0x180022E68 (wil--details--ScopeExitFn__lambda_ee7904ae467944b6f38e3ee2cb5e30b5___--_ScopeExitFn__lambda_ee79.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180023E14 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     wil::details::ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___::_ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___ @ 0x1800272F8 (wil--details--ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___--_ScopeExitFn__lambda_90a3.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003E3DC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003E450 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     _lambda_e2120b02b3cbb367a0599e36613aead8_::operator() @ 0x180041754 (_lambda_e2120b02b3cbb367a0599e36613aead8_--operator().c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1800980B0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009ADD4 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E6650 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AFB8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1802488C0 (-Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18003C2D4 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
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
