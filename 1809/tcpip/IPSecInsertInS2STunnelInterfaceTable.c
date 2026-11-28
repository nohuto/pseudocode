/*
 * XREFs of IPSecInsertInS2STunnelInterfaceTable @ 0x1C024660C
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C024E30C (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00B9D68 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpFinalHash @ 0x1C0175180 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C0175228 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C0175254 (WfpHashtableGetNext.c)
 *     WfpInitializeHashContext @ 0x1C0175320 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPSecInsertInS2STunnelInterfaceTable(int a1, int a2)
{
  __int64 v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  ULONG_PTR v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+80h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+90h] [rbp+40h] BYREF
  void *v13; // [rsp+98h] [rbp+48h] BYREF

  v11 = a1;
  v13 = 0LL;
  v4 = WfpPoolAllocNonPaged(0x20uLL, 0x69747349u, &v13);
  if ( v4 )
  {
    v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v13;
  }
  else
  {
    v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v13;
    memset(v13, 0, 0x20uLL);
    LODWORD(v5[1].Linkage.Flink) = a1;
    HIDWORD(v5[1].Linkage.Flink) = a2;
    WfpInitializeHashContext(&v13);
    WfpUpdateHash((unsigned __int8 *)&v11, 4u, &v13);
    v6 = WfpFinalHash((__int64)&v13);
    WfpAcquireFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v12);
    for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v6, &v10);
          i;
          i = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v10) )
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
    WfpReleaseFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v12);
  }
  if ( v5 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)&v5->Linkage.Flink);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecInsertInS2STunnelInterfaceTable");
  return v4;
}
