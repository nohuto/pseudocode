/*
 * XREFs of ?ObservedTouchInput@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x1803E7D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedTouchInput(CEdgeInvoker *this, struct tagPOINT a2)
{
  (*(void (__fastcall **)(char *, struct tagPOINT))(*((_QWORD *)this - 4) + 96LL))((char *)this - 32, a2);
  return 0LL;
}
