/*
 * XREFs of NtfsDereferenceQuotaControlBlock @ 0x1C01DC558
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     NtfsClearPerFileQuota @ 0x1C01DB8E0 (NtfsClearPerFileQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C01DCC74 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01DD050 (NtfsMarkUserLimit.c)
 *     NtfsReleaseQuotaControl @ 0x1C01DDC0C (NtfsReleaseQuotaControl.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DDC70 (NtfsRepairPerFileQuota.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01FB950 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01FE074 (TxfPurgeTxfQuotaReferences.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsDereferenceQuotaControlBlock(__int64 a1, PVOID *a2, char a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  PVOID v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-58h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 4444);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 3, 0xFFFFFFFF) != 1 )
  {
    *a2 = 0LL;
    return;
  }
  if ( !a3 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4552));
  if ( v6 == *(_DWORD *)(a1 + 4444) )
  {
    v7 = *a2;
    Buffer = *a2;
    goto LABEL_9;
  }
  v7 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4448), (char *)&v9 + 116);
  Buffer = v7;
  if ( v7 )
  {
LABEL_9:
    if ( !v7[3] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4444));
      v8 = Buffer;
      ExFreePoolWithTag(*((PVOID *)Buffer + 5), 0);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4448), v8);
    }
  }
  if ( !a3 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4552));
  *a2 = 0LL;
}
