/*
 * XREFs of ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x1800D3A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCurrentLocationRequest::Release(__int64 a1)
{
  return CTargetFileRequest::Release((CTargetFileRequest *)(a1 - 16));
}
