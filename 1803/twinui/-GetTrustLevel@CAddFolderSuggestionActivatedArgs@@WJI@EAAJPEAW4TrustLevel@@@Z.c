/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180073E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 152), a2);
}
