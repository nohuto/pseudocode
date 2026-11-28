/*
 * XREFs of ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019D5DC
 * Callers:
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18019CE60 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019D780 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019F6FC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019D5A4 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(Microsoft::Diagnostics::MiniSlot *this)
{
  char v3; // [rsp+38h] [rbp+10h] BYREF

  return (char)*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v3, 0) < 0
      && Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted(this);
}
