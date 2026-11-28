/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C015D9DC
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FB588 (NtfsChangeAttributeCompression.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 *     NtfsRenameAttributePriv @ 0x1C01F277C (NtfsRenameAttributePriv.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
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
