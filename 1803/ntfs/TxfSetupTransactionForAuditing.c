/*
 * XREFs of TxfSetupTransactionForAuditing @ 0x1C01FF27C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00BACB4 (NtfsSetDispositionInfo.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSetupTransactionForAuditing(__int64 a1, __int64 a2)
{
  int v3; // edi

  if ( (*(_DWORD *)(a2 + 16) & 0x40000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    v3 = *(_DWORD *)(a2 + 16) & 0x40000;
    if ( !v3 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x40000u);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
    if ( !v3 )
      SeAuditTransactionStateChange((GUID *)(a2 + 256), (GUID *)(*(_QWORD *)(a2 + 208) + 672LL), 0);
  }
}
