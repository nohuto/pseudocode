/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180018AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseButtonDown(CEdgeInvoker *this, struct tagPOINT a2)
{
  (*(void (__fastcall **)(char *, struct tagPOINT))(*((_QWORD *)this - 4) + 80LL))((char *)this - 32, a2);
  return 0LL;
}
