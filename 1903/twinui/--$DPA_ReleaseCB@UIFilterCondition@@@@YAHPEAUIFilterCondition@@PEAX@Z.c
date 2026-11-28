/*
 * XREFs of ??$DPA_ReleaseCB@UIFilterCondition@@@@YAHPEAUIFilterCondition@@PEAX@Z @ 0x180166B10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IFilterCondition>(ICondition *p, void *__formal)
{
  if ( p )
    ((void (__fastcall *)(ICondition *, void *))p->Release)(p, __formal);
  return 1LL;
}
