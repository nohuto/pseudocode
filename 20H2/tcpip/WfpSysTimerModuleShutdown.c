/*
 * XREFs of WfpSysTimerModuleShutdown @ 0x1C014D390
 * Callers:
 *     WfpCleanupTimerManager @ 0x1C014CF48 (WfpCleanupTimerManager.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpSysTimerModuleShutdown(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  void *v2; // rcx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)&Lookaside[1].L.SingleListHead + 2) = 1;
  v2 = *(void **)&Lookaside[1].L.Depth;
  if ( v2 )
    ObfDereferenceObject(v2);
  while ( HIDWORD(Lookaside[1].L.SingleListHead.Next) )
  {
    Interval.QuadPart = 4294966296LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  while ( LODWORD(Lookaside[1].L.ListHead.Alignment) )
  {
    Interval.QuadPart = 4294966296LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  ExDeleteNPagedLookasideList(Lookaside);
}
