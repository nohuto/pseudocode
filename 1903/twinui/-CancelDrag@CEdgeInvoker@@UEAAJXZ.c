/*
 * XREFs of ?CancelDrag@CEdgeInvoker@@UEAAJXZ @ 0x18041BCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::CancelDrag(CEdgeInvoker *this)
{
  return (*(__int64 (__fastcall **)(int *))(*(_QWORD *)&this[-1]._rcMonitor.bottom + 128LL))(&this[-1]._rcMonitor.bottom);
}
