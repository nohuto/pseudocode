/*
 * XREFs of TxfBuildIsolatedNormalizedName @ 0x1C01F9B00
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C012C288 (TxfTransCleanupTxfWriterInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C0045730 (NtfsAppendNameToParent.c)
 *     TxfIsNameVisibleInParent @ 0x1C004D1D4 (TxfIsNameVisibleInParent.c)
 *     TxfLookupIsoNameByFileId @ 0x1C004FDFC (TxfLookupIsoNameByFileId.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

void __fastcall TxfBuildIsolatedNormalizedName(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  char v6; // r13
  __int64 v7; // rdi
  __int16 *Scb; // rsi
  char v9; // r12
  __int64 v10; // rcx
  WCHAR *PoolWithTag; // rax
  __int64 v12; // rcx
  USHORT v13; // ax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  size_t v20; // [rsp+38h] [rbp-E0h]
  char v21; // [rsp+51h] [rbp-C7h]
  char v22; // [rsp+52h] [rbp-C6h]
  __int64 v23; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v25[19]; // [rsp+80h] [rbp-98h] BYREF
  int v26; // [rsp+130h] [rbp+18h] BYREF
  __int64 v27; // [rsp+138h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0LL;
  v23 = 0LL;
  Scb = 0LL;
  LOBYTE(v26) = 0;
  v22 = 0;
  v21 = 0;
  a3->Buffer = 0LL;
  *(_DWORD *)&a3->Length = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL), 1u);
  v9 = 1;
  v10 = *(_QWORD *)(a2 + 304);
  if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(
                             (POOL_TYPE)17,
                             *(unsigned __int16 *)(*(_QWORD *)(v10 + 48) + 48LL),
                             0x6A667854u);
    a3->Buffer = PoolWithTag;
    memmove(
      PoolWithTag,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL) + 56LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL) + 48LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL);
    v13 = *(_WORD *)(v12 + 48);
LABEL_3:
    a3->MaximumLength = v13;
    a3->Length = v13;
    goto LABEL_23;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 128));
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
  if ( a2 == *(_QWORD *)(v14 + 168) )
  {
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(v14 + 624), 0x30667854u);
    a3->Buffer = v15;
    memmove(
      v15,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 632LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 624LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
    v13 = *(_WORD *)(v12 + 624);
    goto LABEL_3;
  }
  memset(v25, 0, 0x58uLL);
  v6 = 1;
  v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
  while ( v16 )
  {
    v7 = v25[0] + *(unsigned __int16 *)(v25[0] + 20LL);
    LOBYTE(v26) = TxfIsNameVisibleInParent(a1, a2, (int *)v7, 1);
    if ( v25[5] )
    {
      LODWORD(v20) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v20, (__int64)v25);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
    }
  }
  if ( !(_BYTE)v26 )
  {
    NtfsCleanupAttributeContext(v17, v25);
    Scb = 0LL;
    v6 = 0;
    v7 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL), 1u);
    v9 = 1;
    v18 = *(_QWORD *)(a2 + 304);
    v22 = 0;
    if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 128));
      v9 = 0;
      v23 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a2 + 88),
              0LL,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL) + 48LL),
              66,
              &v26);
      v22 = 1;
      Scb = NtfsCreateScb(a1, v23, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !Scb[312] )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)Scb + 21), v19, 0, 0LL, 0LL, (_OWORD *)Scb + 39);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 128LL), 1u);
      v21 = 1;
      if ( TxfLookupIsoNameByFileId(*((_QWORD *)Scb + 64), (_QWORD *)(a2 + 8), &v27) )
        v7 = v27 + 36;
    }
  }
  if ( v7 )
  {
    SourceString.Buffer = (PWCH)(v7 + 66);
    SourceString.MaximumLength = 2 * *(unsigned __int8 *)(v7 + 64);
    SourceString.Length = SourceString.MaximumLength;
  }
  else
  {
    SourceString = (UNICODE_STRING)NtfsTxfUtilityName;
  }
  if ( Scb )
    NtfsAppendNameToParent((unsigned __int16 *)Scb + 312, &a3->Length, (const void **)&SourceString);
  else
    RtlCopyUnicodeString(a3, &SourceString);
LABEL_23:
  if ( v21 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 128LL));
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL));
  if ( v22 )
    NtfsReleaseFcbEx(a1, v23, 0);
  if ( v6 )
    NtfsCleanupAttributeContext(v12, v25);
}
