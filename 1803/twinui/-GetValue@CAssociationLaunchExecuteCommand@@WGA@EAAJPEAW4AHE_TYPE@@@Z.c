/*
 * XREFs of ?GetValue@CAssociationLaunchExecuteCommand@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x180068B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::GetValue(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 96), a2);
}
