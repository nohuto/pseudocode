/*
 * XREFs of OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x180449F20
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo(
        const OOBE::Health::details::HealthTrackingInfo *healthTrackingInfo)
{
  __int64 result; // rax

  result = healthTrackingInfo->oobeFailedToStart;
  if ( healthTrackingInfo->recoveryOOBEStarted )
    result |= 2uLL;
  if ( healthTrackingInfo->recoveryOOBEEnded )
    result |= 0x800000uLL;
  if ( healthTrackingInfo->zdpScanFailed )
    result |= 4uLL;
  if ( healthTrackingInfo->zdpDownloadFailed )
    result |= 8uLL;
  if ( healthTrackingInfo->zdpApplyFailed )
    result |= 0x10uLL;
  if ( healthTrackingInfo->expectedMachineReboot )
    result |= 0x20uLL;
  if ( healthTrackingInfo->unexpectedMachineReboot )
    result |= 0x20000uLL;
  if ( healthTrackingInfo->expectedMachineShutdown )
    result |= 0x4000000uLL;
  if ( healthTrackingInfo->microsoftEulaFailedToShow )
    result |= 0x40uLL;
  if ( healthTrackingInfo->oemEulaFailedToShow )
    result |= 0x400000uLL;
  if ( healthTrackingInfo->defaultUser0CreationFailed )
    result |= 0x80uLL;
  if ( healthTrackingInfo->defaultUser0SignInFailed )
    result |= 0x100uLL;
  if ( healthTrackingInfo->cxhActivationFailed )
    result |= 0x200uLL;
  if ( healthTrackingInfo->sihostCrashed )
    result |= 0x40000uLL;
  if ( healthTrackingInfo->explorerCrashed )
    result |= 0x400uLL;
  if ( healthTrackingInfo->cxhCrashed )
    result |= 0x800uLL;
  if ( healthTrackingInfo->cxhFailedToStart )
    result |= 0x1000uLL;
  if ( healthTrackingInfo->localSignInFailed )
    result |= 0x2000uLL;
  if ( healthTrackingInfo->msaSignInFailed )
    result |= 0x4000uLL;
  if ( healthTrackingInfo->expectedMachineNoErrorReboot )
    result |= 0x8000uLL;
  if ( healthTrackingInfo->aadjFailed )
    result |= 0x200000uLL;
  if ( healthTrackingInfo->userOOBEFailed )
    result |= 0x80000uLL;
  if ( healthTrackingInfo->allLogonTasksCompleted )
    result |= 0x100000uLL;
  if ( healthTrackingInfo->oobeCompleted )
    result |= 0x10000uLL;
  if ( healthTrackingInfo->interactiveOobeHostPhase )
    result |= 0x1000000uLL;
  if ( healthTrackingInfo->featureUpdateScanFailed )
    return result | 0x2000000;
  return result;
}
