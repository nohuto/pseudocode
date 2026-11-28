/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C00FCE64
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x1C0109F60 (NtfsCreateAttribute.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(int a1, int a2)
{
  char v4; // bl
  char v5; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v8[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v8, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v8) )
  {
    while ( *(__int16 *)(v8[0] + 12) >= 0 || *(_BYTE *)(v8[0] + 8) && *(_QWORD *)(v8[0] + 16) )
    {
      if ( v8[5] )
      {
        LODWORD(Size) = 0;
        v5 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0, 0LL, Size, (__int64)v8);
      }
      else
      {
        v5 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v8);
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
