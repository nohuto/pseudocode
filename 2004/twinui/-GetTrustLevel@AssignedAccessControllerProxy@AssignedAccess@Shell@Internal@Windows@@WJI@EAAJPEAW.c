/*
 * XREFs of ?GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 152), a2);
}
