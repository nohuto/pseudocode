/*
 * XREFs of NtfsGetRemainingQuota @ 0x1C01FE60C
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0059E60 (NtfsGatherAllocationInformationEx.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1C0131A10 (NtfsGatherAllocationInformation.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C022291C (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TotalUserQuotaCharge @ 0x1C004B2E4 (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01FE818 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 *v8; // rbx
  __int64 v9; // r15
  void *v10; // r12
  PVOID v11[2]; // [rsp+30h] [rbp-98h] BYREF
  int v12; // [rsp+40h] [rbp-88h] BYREF
  unsigned int *v13; // [rsp+48h] [rbp-80h]
  __int64 v14; // [rsp+50h] [rbp-78h]
  __int64 v15[3]; // [rsp+60h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  _BYTE v17[16]; // [rsp+80h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+90h] [rbp-38h]
  __int64 v19; // [rsp+98h] [rbp-30h]
  unsigned int v20; // [rsp+D8h] [rbp+10h] BYREF

  v20 = a2;
  v8 = *(__int64 **)(a1 + 64);
  v11[1] = v8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
    return;
  }
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8[17] + 168), v8[17], 0);
  v12 = 4;
  v13 = &v20;
  v14 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v8[17], (__int64)&v12, (__int64)v17, (__int64)v15, a5) >= 0 )
  {
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_2869395770_62693364_FeatureDescriptorDetails) || v18 >= 0x30 )
    {
      v9 = v19;
      v10 = (void *)NtfsInitializeQuotaControlBlock(v8, v20);
      v11[0] = v10;
      if ( (unsigned __int64)TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10) < *(_QWORD *)(v9 + 32) )
        *a3 = *(_QWORD *)(v9 + 32) - TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)v8, v11, 0);
      *a4 = *(_QWORD *)(v9 + 32);
      goto LABEL_12;
    }
    NtfsMarkQuotaCorrupt(a1, v8);
  }
  *a3 = 0LL;
  *a4 = 0LL;
LABEL_12:
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8[17] + 168), 0);
}
