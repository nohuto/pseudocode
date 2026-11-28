/*
 * XREFs of TxfSetupTransactionForAuditing @ 0x1C025CCE0
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0101AF8 (NtfsSetDispositionInfo.c)
 *     NtfsAccessCheck @ 0x1C0157080 (NtfsAccessCheck.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSetupTransactionForAuditing(__int64 a1, __int64 a2)
{
  char v2; // di

  v2 = 0;
  if ( (*(_DWORD *)(a2 + 16) & 0x40000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    if ( (*(_DWORD *)(a2 + 16) & 0x40000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x40000u);
      v2 = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
    if ( v2 )
      SeAuditTransactionStateChange((GUID *)(a2 + 256), (GUID *)(*(_QWORD *)(a2 + 208) + 672LL), 0);
  }
}
