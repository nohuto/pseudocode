/*
 * XREFs of IPSecInsertInS2STunnelInterfaceTable @ 0x1C024A87C
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C025279C (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A67A8 (WfpUpdateHash.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     WfpFinalHash @ 0x1C01765E0 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C017669C (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C01766C8 (WfpHashtableGetNext.c)
 *     WfpInitializeHashContext @ 0x1C0176794 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPSecInsertInS2STunnelInterfaceTable(int a1, int a2)
{
  __int64 v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  ULONG_PTR v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  void *v10; // [rsp+30h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v11; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+80h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+90h] [rbp+40h] BYREF
  __int64 v14; // [rsp+98h] [rbp+48h] BYREF

  v12 = a1;
  v14 = 0LL;
  v10 = 0LL;
  memset(&v11, 0, sizeof(v11));
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  v4 = WfpPoolAllocNonPaged(0x20uLL, 0x69747349u, &v10);
  if ( v4 )
  {
    v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v10;
  }
  else
  {
    v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v10;
    memset(v10, 0, 0x20uLL);
    LODWORD(v5[1].Linkage.Flink) = a1;
    HIDWORD(v5[1].Linkage.Flink) = a2;
    WfpInitializeHashContext(&v14);
    WfpUpdateHash((unsigned __int8 *)&v12, 4u, &v14);
    v6 = WfpFinalHash((__int64)&v14);
    WfpAcquireFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v13);
    for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v6, &v11);
          i;
          i = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v11) )
    {
      if ( LODWORD(i[1].Linkage.Flink) == a1 )
      {
        v4 = WfpReportAppErrorAsNtStatus(v8, (int)"IPSecInsertInS2STunnelInterfaceTable", -1071513591);
        goto LABEL_8;
      }
    }
    v5->Signature = v6;
    v4 = WfpHashtableInsert(&gIPsecS2STunnelInterfaceTable, v5);
    if ( !v4 )
    {
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      v5 = 0LL;
    }
LABEL_8:
    WfpReleaseFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v13);
  }
  if ( v5 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)&v5->Linkage.Flink);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecInsertInS2STunnelInterfaceTable");
  return v4;
}
