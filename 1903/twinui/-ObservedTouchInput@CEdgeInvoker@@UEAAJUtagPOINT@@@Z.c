/*
 * XREFs of ?ObservedTouchInput@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18041BE90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedTouchInput(CEdgeInvoker *this, tagPOINT ptTouch)
{
  (*(void (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcMonitor.bottom + 96LL))(
    &this[-1]._rcMonitor.bottom,
    ptTouch);
  return 0LL;
}
