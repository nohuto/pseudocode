/*
 * XREFs of IPSecInitializePacketBatchQueue @ 0x1C019C3F8
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C019C65C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     LwInitializeQueueEx @ 0x1C00C1E30 (LwInitializeQueueEx.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     LwAllocQueue @ 0x1C0159DD8 (LwAllocQueue.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPsecInsertPacketBatchingQueueToPerProcList @ 0x1C0199E70 (IPsecInsertPacketBatchingQueueToPerProcList.c)
 *     IPSecIsSaOutbound @ 0x1C0240708 (IPSecIsSaOutbound.c)
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  int v7; // r12d
  ULONG v8; // ebp
  __int64 v9; // rdi
  char *v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  int IsSaOutbound; // eax
  volatile signed __int32 *v14; // rcx
  signed __int32 v15; // eax
  ULONG ProcIndex; // et2
  unsigned int v17; // ebp
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-38h]
  void *v20; // [rsp+98h] [rbp+20h] BYREF

  v20 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(0x20uLL, 0x71507349u, &v20);
  if ( v9 )
  {
    v10 = (char *)v20;
  }
  else
  {
    v10 = (char *)v20;
    memset(v20, 0, 0x20uLL);
    v11 = LwAllocQueue(v10);
    if ( v11 )
      goto LABEL_3;
    IsSaOutbound = IPSecIsSaOutbound(a1);
    v14 = (volatile signed __int32 *)&unk_1C020E8F4;
    if ( !IsSaOutbound )
      v14 = (volatile signed __int32 *)&unk_1C020E8F0;
    v15 = _InterlockedExchangeAdd(v14, 1u);
    v10 = (char *)v20;
    LOBYTE(ProcNumber.Group) = 1;
    ProcIndex = (v15 + 1) % v8;
    *((_DWORD *)v20 + 2) = ProcIndex;
    v17 = ProcIndex;
    v11 = LwInitializeQueueEx(gIPSec, *(char **)v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber);
    if ( v11 )
    {
LABEL_3:
      v9 = WfpReportSysErrorAsNtStatus(v12, (int)"WFP_ERROR_NONE", v11);
    }
    else
    {
      *((_QWORD *)v10 + 3) = v10 + 16;
      *((_QWORD *)v10 + 2) = v10 + 16;
      IPsecInsertPacketBatchingQueueToPerProcList(v17, (KSPIN_LOCK **)v10 + 2);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v20 = 0LL;
    }
  }
  if ( v10 )
    WfpPoolFree(&v20);
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecInitializePacketBatchQueue");
  return v9;
}
