/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0249C3C
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C02525A0 (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpNamedPoolFree @ 0x1C0003990 (WfpNamedPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpHashtableFind @ 0x1C001B0A4 (WfpHashtableFind.c)
 *     WfpRestructureHashtable @ 0x1C009A16C (WfpRestructureHashtable.c)
 *     WfpUpdateHash @ 0x1C009E4A0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014CD10 (WfpFinalHash.c)
 *     WfpHashtableGetNext @ 0x1C014CE6C (WfpHashtableGetNext.c)
 *     WfpHashtableRemove @ 0x1C014CF1C (WfpHashtableRemove.c)
 *     WfpInitializeHashContext @ 0x1C014CF3C (WfpInitializeHashContext.c)
 */

void __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  int v2; // eax
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v6; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+60h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+68h] [rbp+28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // [rsp+78h] [rbp+38h] BYREF

  v7 = a1;
  v9 = 0LL;
  v10 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  memset(&v6, 0, sizeof(v6));
  v8.Flags = 0;
  WfpInitializeHashContext(&v9);
  WfpUpdateHash((unsigned __int8 *)&v7, v2 + 4, &v9);
  WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v8);
  v3 = WfpFinalHash((__int64)&v9);
  Next = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v3, &v6);
  v5 = 0LL;
  while ( Next )
  {
    v5 = Next;
    v10 = Next;
    if ( LODWORD(Next[1].Linkage.Flink) == a1 )
    {
      WfpHashtableRemove(&gIPsecS2STunnelInterfaceTable, Next);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
    Next = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v6);
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v8);
  if ( v5 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)&v10);
}
