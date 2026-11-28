/*
 * XREFs of OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x180449E94
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo(
        const OOBE::Health::details::CensusTrackingInfo *censusTrackingInfo)
{
  __int64 result; // rax

  result = censusTrackingInfo->upgrade;
  if ( censusTrackingInfo->unattendCreatedUser )
    result |= 4uLL;
  if ( censusTrackingInfo->skipMachineOOBE )
    result |= 8uLL;
  if ( censusTrackingInfo->server )
    result |= 0x10uLL;
  if ( censusTrackingInfo->auditSession )
    result |= 0x20uLL;
  if ( censusTrackingInfo->retailDemoEnabled )
    result |= 0x40uLL;
  if ( censusTrackingInfo->domainJoined )
    result |= 0x80uLL;
  if ( censusTrackingInfo->cloudDomainJoined )
    result |= 0x100uLL;
  if ( censusTrackingInfo->enterpriseProvisioningEnabled )
    result |= 0x200uLL;
  if ( censusTrackingInfo->syspreped )
    result |= 2uLL;
  if ( censusTrackingInfo->postPowerwash )
    result |= 0x400uLL;
  if ( censusTrackingInfo->machineReseal )
    return result | 0x800;
  return result;
}
