/*
 * XREFs of ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180069C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTargetFileRequest::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 16), a2);
}
