/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D6170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 160), a2);
}
