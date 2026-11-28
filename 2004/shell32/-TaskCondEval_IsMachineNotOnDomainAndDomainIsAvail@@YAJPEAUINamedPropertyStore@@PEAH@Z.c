/*
 * XREFs of ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D8600
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800BB2B0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x180116E78 (IsNetpDomainJoinLicensingCheckPresent.c)
 */

__int64 __fastcall TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx

  v3 = 0;
  if ( IsNetpDomainJoinLicensingCheckPresent() && !(unsigned int)NetpDomainJoinLicensingCheck() )
    v3 = IsOS_OS_DOMAINMEMBER() == 0;
  *a2 = v3;
  return 0LL;
}
