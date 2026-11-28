/*
 * XREFs of ?ObservedTouchInput@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18047D1A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedTouchInput(CEdgeInvoker *this, tagPOINT ptTouch)
{
  (*(void (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcMonitor.bottom + 96LL))(
    &this[-1]._rcMonitor.bottom,
    ptTouch);
  return 0LL;
}
