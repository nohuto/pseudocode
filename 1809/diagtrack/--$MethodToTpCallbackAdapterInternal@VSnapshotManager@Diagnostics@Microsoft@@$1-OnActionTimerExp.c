/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSnapshotManager@23@@Z @ 0x18018E184
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18018E1E0 (--$MethodToTpTimerCallbackAdapter@VSnapshotManager@Diagnostics@Microsoft@@$1-OnActionTimerExpire.c)
 * Callees:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FE20 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::SnapshotManager,&private: void Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired(void)>(
        Microsoft::Diagnostics::SnapshotManager *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xAA4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v1);
  }
}
