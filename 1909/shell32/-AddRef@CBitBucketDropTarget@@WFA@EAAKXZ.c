/*
 * XREFs of ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x18011AF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketDropTarget::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 80));
}
