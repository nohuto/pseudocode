/*
 * XREFs of TxfIsolatedOpenOfLockedFile @ 0x1C00CDCDC
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0231230 (TxfReferenceTransactionForIsolation.c)
 */

char __fastcall TxfIsolatedOpenOfLockedFile(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v7; // di
  __int64 v8; // rcx
  __int64 v10; // rdx

  v7 = 0;
  v8 = *(_QWORD *)(a4 + 320);
  if ( v8 && a3 == 128 && (*(_DWORD *)(a4 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v10 = *(_QWORD *)(*(_QWORD *)(a4 + 320) + 24LL);
    if ( v10 && *(_QWORD *)(v10 + 232) != *(_QWORD *)(a2 + 184) )
    {
      TxfReferenceTransactionForIsolation(a1);
      v7 = 1;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 320) + 136LL));
  }
  return v7;
}
