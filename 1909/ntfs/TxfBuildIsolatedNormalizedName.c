/*
 * XREFs of TxfBuildIsolatedNormalizedName @ 0x1C022C700
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01097B4 (TxfTransCleanupTxfWriterInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C0049C88 (NtfsAppendNameToParent.c)
 *     TxfIsNameVisibleInParent @ 0x1C0050DF8 (TxfIsNameVisibleInParent.c)
 *     TxfLookupIsoNameByFileId @ 0x1C0053C2C (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 */

void __fastcall TxfBuildIsolatedNormalizedName(__int64 a1, __int64 a2, PUNICODE_STRING DestinationString)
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
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v20; // [rsp+51h] [rbp-C7h]
  char v21; // [rsp+52h] [rbp-C6h]
  __int64 v22; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+78h] [rbp-A0h]
  __int64 v25[19]; // [rsp+80h] [rbp-98h] BYREF
  int v26; // [rsp+130h] [rbp+18h] BYREF
  __int64 v27; // [rsp+138h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0LL;
  memset(v25, 0, 0x58uLL);
  v22 = 0LL;
  Scb = 0LL;
  LOBYTE(v26) = 0;
  v21 = 0;
  v20 = 0;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  DestinationString->Buffer = 0LL;
  *(_DWORD *)&DestinationString->Length = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  v9 = 1;
  v10 = *(_QWORD *)(a2 + 320);
  if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(
                             (POOL_TYPE)17,
                             *(unsigned __int16 *)(*(_QWORD *)(v10 + 48) + 48LL),
                             0x6A667854u);
    DestinationString->Buffer = PoolWithTag;
    memmove(
      PoolWithTag,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL) + 56LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL) + 48LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL);
    v13 = *(_WORD *)(v12 + 48);
LABEL_3:
    DestinationString->MaximumLength = v13;
    DestinationString->Length = v13;
    goto LABEL_23;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL);
  if ( a2 == *(_QWORD *)(v14 + 168) )
  {
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(v14 + 624), 0x30667854u);
    DestinationString->Buffer = v15;
    memmove(
      v15,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 632LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 624LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL);
    v13 = *(_WORD *)(v12 + 624);
    goto LABEL_3;
  }
  v6 = 1;
  v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
  while ( v16 )
  {
    v7 = v25[0] + *(unsigned __int16 *)(v25[0] + 20);
    v24 = v7;
    LOBYTE(v26) = TxfIsNameVisibleInParent(a1, a2, (int *)v7, 1);
    if ( v25[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v25);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
    }
  }
  if ( !(_BYTE)v26 )
  {
    NtfsCleanupAttributeContext(v17, v25);
    Scb = 0LL;
    v6 = 0;
    v7 = 0LL;
    v24 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    v9 = 1;
    v18 = *(_QWORD *)(a2 + 320);
    v21 = 0;
    if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      v9 = 0;
      v22 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a2 + 96),
              0LL,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL) + 48LL),
              66,
              &v26);
      v21 = 1;
      Scb = NtfsCreateScb(a1, v22, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !Scb[312] )
        NtfsBuildNormalizedNameWithTxfIsolation(
          a1,
          *((_QWORD *)Scb + 21),
          (__int64)Scb,
          0,
          0LL,
          0LL,
          (_OWORD *)Scb + 39);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL), 1u);
      v20 = 1;
      if ( TxfLookupIsoNameByFileId(*((_QWORD *)Scb + 64), (_QWORD *)(a2 + 8), &v27) )
      {
        v7 = v27 + 36;
        v24 = v27 + 36;
      }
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
    NtfsAppendNameToParent((unsigned __int16 *)Scb + 312, &DestinationString->Length, (const void **)&SourceString);
  else
    RtlCopyUnicodeString(DestinationString, &SourceString);
LABEL_23:
  if ( v20 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  if ( v21 )
    NtfsReleaseFcbEx(a1, v22, 0);
  if ( v6 )
    NtfsCleanupAttributeContext(v12, v25);
}
