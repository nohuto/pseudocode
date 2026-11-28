/*
 * XREFs of ?AddRef@CDuiRefThread@@WCA@EAAKXZ @ 0x1800D6AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDuiRefThread::AddRef(__int64 a1)
{
  return CRefThread::AddRef((CRefThread *)(a1 - 32));
}
