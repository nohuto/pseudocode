/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z @ 0x1800B5490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 248), a2);
}
