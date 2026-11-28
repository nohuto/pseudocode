/*
 * XREFs of ??$DPA_ReleaseCB@UIFilterCondition@@@@YAHPEAUIFilterCondition@@PEAX@Z @ 0x1800F45C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IFilterCondition>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
