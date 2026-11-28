/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C02254E8
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C022D854 (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C01437C8 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C01438E8 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C014390C (WfpHashtableGetNext.c)
 *     WfpHashtableRemove @ 0x1C01439A0 (WfpHashtableRemove.c)
 *     WfpInitializeHashContext @ 0x1C01439B8 (WfpInitializeHashContext.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 */

void __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  ULONG_PTR v2; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v5; // [rsp+20h] [rbp-20h] BYREF
  int v6; // [rsp+60h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // [rsp+78h] [rbp+38h] BYREF

  v6 = a1;
  v9 = 0LL;
  WfpInitializeHashContext(&v8);
  WfpUpdateHash((unsigned __int8 *)&v6, 4u, &v8);
  WfpAcquireFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v7);
  v2 = WfpFinalHash((__int64)&v8);
  Next = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v2, &v5);
  v4 = 0LL;
  while ( Next )
  {
    v4 = Next;
    v9 = Next;
    if ( LODWORD(Next[1].Linkage.Flink) == a1 )
    {
      WfpHashtableRemove(&gIPsecS2STunnelInterfaceTable, Next);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
    Next = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v5);
  }
  WfpReleaseFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v7);
  if ( v4 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)&v9);
}
