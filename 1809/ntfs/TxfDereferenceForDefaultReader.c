/*
 * XREFs of TxfDereferenceForDefaultReader @ 0x1C0028758
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0228E0C (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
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
