/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18000D930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseButtonDown(CEdgeInvoker *this, tagPOINT pt)
{
  (*(void (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcMonitor.bottom + 80LL))(
    &this[-1]._rcMonitor.bottom,
    pt);
  return 0LL;
}
