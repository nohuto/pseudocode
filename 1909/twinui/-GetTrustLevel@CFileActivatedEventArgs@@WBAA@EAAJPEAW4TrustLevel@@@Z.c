/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CFD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 256), a2);
}
