/*
 * XREFs of ?CommitDrag@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18041BD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::CommitDrag(CEdgeInvoker *this, tagPOINT pt)
{
  return (*(__int64 (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcMonitor.bottom + 120LL))(
           &this[-1]._rcMonitor.bottom,
           pt);
}
