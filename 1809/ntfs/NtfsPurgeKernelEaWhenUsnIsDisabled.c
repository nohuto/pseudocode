/*
 * XREFs of NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C011DED8
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEA @ 0x1C011D24C (NtfsPurgeKernelEA.c)
 */

void __fastcall NtfsPurgeKernelEaWhenUsnIsDisabled(__int64 a1, __int64 a2, int a3)
{
  char v3; // r14
  char v6; // r15
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx

  v3 = a3;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 24) || (*(_DWORD *)(*(_QWORD *)(a1 + 168) + 196LL) & 0x100) == 0)
    && (a3 & 0x200) == 0
    && (a3 & 0x100007) != 0
    && (*(_DWORD *)(a2 + 4) & 0x30000000) != 0x10000000 )
  {
    v7 = a2;
    if ( *(_WORD *)a2 != 1794 )
      v7 = *(_QWORD *)(a2 + 168);
    v6 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 104) + 64LL), 1u);
    if ( NtfsPurgeKernelEA((_QWORD *)a1, a2) && *(_BYTE *)(a1 + 24) != 6 && (v3 & 3) != 0 )
      NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v6 )
  {
    if ( *(_WORD *)a2 == 1794 )
      v8 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
    else
      v8 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v8);
  }
}
