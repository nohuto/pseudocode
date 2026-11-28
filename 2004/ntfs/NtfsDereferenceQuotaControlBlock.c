/*
 * XREFs of NtfsDereferenceQuotaControlBlock @ 0x1C02377E0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsModifySecurity @ 0x1C011BC74 (NtfsModifySecurity.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsDeleteFcb @ 0x1C01501D0 (NtfsDeleteFcb.c)
 *     NtfsClearPerFileQuota @ 0x1C0236B40 (NtfsClearPerFileQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C0237F68 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C0238390 (NtfsMarkUserLimit.c)
 *     NtfsReleaseQuotaControl @ 0x1C023903C (NtfsReleaseQuotaControl.c)
 *     NtfsRepairPerFileQuota @ 0x1C02390B0 (NtfsRepairPerFileQuota.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0258D00 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C025B6B4 (TxfPurgeTxfQuotaReferences.c)
 *     TxfDoModifySecurityWork @ 0x1C026B4D8 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceQuotaControlBlock(__int64 a1, PVOID *a2, char a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  PVOID v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-58h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 4524);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 3, 0xFFFFFFFF) != 1 )
  {
    *a2 = 0LL;
    return;
  }
  if ( !a3 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4632));
  if ( v6 == *(_DWORD *)(a1 + 4524) )
  {
    v7 = *a2;
    Buffer = *a2;
    goto LABEL_9;
  }
  v7 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4528), (char *)&v9 + 116);
  Buffer = v7;
  if ( v7 )
  {
LABEL_9:
    if ( !v7[3] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4524));
      v8 = Buffer;
      ExFreePoolWithTag(*((PVOID *)Buffer + 5), 0);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4528), v8);
    }
  }
  if ( !a3 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4632));
  *a2 = 0LL;
}
