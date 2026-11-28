/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C01446E4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FA658 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x1C013645C (NtfsCreateAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // al
  size_t v7; // [rsp+38h] [rbp-80h]
  _QWORD v8[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v8, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v8) )
  {
    while ( *(__int16 *)(v8[0] + 12LL) >= 0 || *(_BYTE *)(v8[0] + 8LL) && *(_QWORD *)(v8[0] + 16LL) )
    {
      if ( v8[5] )
      {
        LODWORD(v7) = 0;
        v5 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v7, (__int64)v8);
      }
      else
      {
        v5 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v8);
      }
      if ( !v5 )
        goto LABEL_11;
    }
    v4 = 1;
  }
LABEL_11:
  if ( v8[2] )
  {
    CcUnpinData((PVOID)v8[2]);
    v8[2] = 0LL;
  }
  if ( v8[5] )
  {
    CcUnpinData((PVOID)v8[5]);
    v8[5] = 0LL;
  }
  if ( v8[9] )
    CcUnpinData((PVOID)v8[9]);
  return v4;
}
