/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C024A79C
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C025279C (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpUpdateHash @ 0x1C00A67A8 (WfpUpdateHash.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     WfpFinalHash @ 0x1C01765E0 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C017669C (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C01766C8 (WfpHashtableGetNext.c)
 *     WfpHashtableRemove @ 0x1C0176774 (WfpHashtableRemove.c)
 *     WfpInitializeHashContext @ 0x1C0176794 (WfpInitializeHashContext.c)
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
  memset(&v6, 0, sizeof(v6));
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpInitializeHashContext(&v9);
  WfpUpdateHash((unsigned __int8 *)&v7, v2 + 4, &v9);
  WfpAcquireFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v8);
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
  WfpReleaseFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v8);
  if ( v5 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)&v10);
}
