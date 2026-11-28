/*
 * XREFs of ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x18011BB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketDropTarget::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 80));
}
