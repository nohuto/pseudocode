/*
 * XREFs of ?GetValue@CAssociationLaunchExecuteCommand@@WHA@EAAJPEAW4AHE_TYPE@@@Z @ 0x1800B5000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::GetValue(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 112), a2);
}
