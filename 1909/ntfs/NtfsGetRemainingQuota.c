/*
 * XREFs of NtfsGetRemainingQuota @ 0x1C0210A04
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0059D00 (NtfsGatherAllocationInformationEx.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1C014EA94 (NtfsGatherAllocationInformation.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C022D37C (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TotalUserQuotaCharge @ 0x1C004B178 (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0210C1C (NtfsInitializeQuotaControlBlock.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 *v8; // rbx
  __int64 v9; // r14
  void *v10; // r12
  PVOID v11[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v12; // [rsp+40h] [rbp-88h] BYREF
  __int128 v13; // [rsp+48h] [rbp-80h]
  PVOID Bcb; // [rsp+58h] [rbp-70h]
  _QWORD v15[4]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v16[9]; // [rsp+80h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+D8h] [rbp+10h] BYREF

  v17 = a2;
  memset(v16, 0, 0x20uLL);
  memset(v15, 0, sizeof(v15));
  v12 = 0LL;
  v13 = 0LL;
  v8 = *(__int64 **)(a1 + 96);
  v11[1] = v8;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
  }
  else
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8[17] + 168), v8[17], 0);
    LODWORD(v15[0]) = 4;
    v15[1] = &v17;
    v15[2] = 0LL;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v8[17], (__int64)v15, (__int64)v16, (__int64)&v12, a5) >= 0 )
    {
      v9 = v16[3];
      v10 = (void *)NtfsInitializeQuotaControlBlock(v8, v17);
      v11[0] = v10;
      if ( (unsigned __int64)TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10) < *(_QWORD *)(v9 + 32) )
        *a3 = *(_QWORD *)(v9 + 32) - TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)v8, v11, 0);
      *a4 = *(_QWORD *)(v9 + 32);
    }
    else
    {
      *a3 = 0LL;
      *a4 = 0LL;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8[17] + 168), 0);
  }
}
