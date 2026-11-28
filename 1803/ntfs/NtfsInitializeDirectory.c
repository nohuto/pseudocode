/*
 * XREFs of NtfsInitializeDirectory @ 0x1C0029044
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCreateIndex @ 0x1C01148C4 (NtfsCreateIndex.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteNormalizedName @ 0x1C01F716C (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(__int64 a1, __int64 a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 Scb; // rax
  __int64 v13; // rbx
  __int64 QuadPart; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  PVOID v17; // rcx
  PVOID Bcb; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v20[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID v21; // [rsp+118h] [rbp+10h] BYREF

  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 88);
  memset(v20, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v20) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_12;
    }
    NtfsCreateIndex(a1, *(_DWORD *)(v9 + 344), *(_BYTE *)(v9 + 340), 0LL, 0, 1, 1);
    NtfsPinMftRecord(a1, v9, a2 + 8, 0, &Bcb, &v21, (LARGE_INTEGER)&FileOffset);
    QuadPart = FileOffset.QuadPart;
    v15 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            0,
            0LL,
            0,
            2,
            (__int64)v21,
            *((_DWORD *)v21 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    *((_QWORD *)v21 + 1) = v15;
    *((_WORD *)v21 + 11) |= 2u;
    v16 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            2,
            (__int64)v21,
            *((_DWORD *)v21 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    v17 = v21;
    *((_QWORD *)v21 + 1) = v16;
    NtfsCleanupAttributeContext(v17, v20);
    memset(v20, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v20);
  }
  LOBYTE(v10) = 1;
  NtfsUpdateFcbInfoFromDisk(a1, v10, 0LL, a2, 0LL, 0LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v13 = (__int64)a5;
  *a5 = Scb;
  NtfsUpdateIndexScbFromAttribute(a1);
  NtfsCreateInternalAttributeStream(a1, *(_QWORD *)v13, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v11 = *(_QWORD *)v13;
    if ( !*(_WORD *)(*(_QWORD *)v13 + 624LL) )
    {
      if ( *(_QWORD *)(v11 + 632) )
        NtfsDeleteNormalizedName();
      *(_QWORD *)(*(_QWORD *)v13 + 632LL) = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a3, 0x6646744Eu);
      *(_WORD *)(*(_QWORD *)v13 + 624LL) = *(_WORD *)a3;
      *(_WORD *)(*(_QWORD *)v13 + 626LL) = *(_WORD *)(*(_QWORD *)v13 + 624LL);
      memmove(*(void **)(*(_QWORD *)v13 + 632LL), a3[1], *(unsigned __int16 *)a3);
    }
  }
LABEL_12:
  NtfsCleanupAttributeContext(v11, v20);
  if ( Bcb )
    CcUnpinData(Bcb);
}
