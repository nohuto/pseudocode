/*
 * XREFs of TxfDereferenceForDefaultReader @ 0x1C0045E0C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E49C0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsGetReparsePoint @ 0x1C00FDA28 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryViewIndex @ 0x1C0175BD8 (NtfsQueryViewIndex.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0233E78 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfDereferenceForDefaultReader(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rdi
  __int64 v4; // rcx

  ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(void **)(v2 + 8);
  --*(_DWORD *)(v2 + 36);
  v4 = *(_QWORD *)(a1 + 80);
  if ( !*(_DWORD *)(v4 + 36) )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    v4 = *(_QWORD *)(a1 + 80);
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 40));
  return TxfDereferenceTxfVscb(v3);
}
