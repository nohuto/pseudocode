/*
 * XREFs of ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x18000CEF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseMove(CEdgeInvoker *this, struct tagPOINT a2, struct tagPOINT a3)
{
  if ( !*((_BYTE *)this + 41) && !*((_BYTE *)this + 77) )
    (*(void (__fastcall **)(char *, struct tagPOINT, struct tagPOINT))(*((_QWORD *)this - 4) + 88LL))(
      (char *)this - 32,
      a2,
      a3);
  return 0LL;
}
