/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18018E1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006CE24 (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSnapshotManager@23@@Z @ 0x18018E184 (--$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1-OnActionTimerExp.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::SnapshotManager,&private: void Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired(void)>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::SnapshotManager *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::SnapshotManager,&private: void Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired(void)>(a2);
}
