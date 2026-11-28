/*
 * XREFs of NtfsInitializeDirectory @ 0x1C002C418
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsDeleteNormalizedName @ 0x1C00F7BC8 (NtfsDeleteNormalizedName.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsCreateIndex @ 0x1C012632C (NtfsCreateIndex.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 */

void __fastcall NtfsInitializeDirectory(int a1, __int64 a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 QuadPart; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  PVOID v14; // rcx
  __int64 Scb; // rax
  __int64 v16; // rbx
  __int64 v17; // r9
  unsigned __int16 *v18; // r8
  unsigned __int16 *v19; // r11
  int v20; // r10d
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v23; // [rsp+80h] [rbp-98h]
  _QWORD v24[12]; // [rsp+90h] [rbp-88h] BYREF
  PVOID v25; // [rsp+128h] [rbp+10h] BYREF

  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 96);
  memset(v24, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex(a1, *(_DWORD *)(v9 + 344), *(_BYTE *)(v9 + 340), 0LL, 0, 1, 1);
    NtfsPinMftRecord(a1, v9, a2 + 8, 0, &Bcb, &v25, (LARGE_INTEGER)&FileOffset);
    QuadPart = FileOffset.QuadPart;
    v12 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            0,
            0LL,
            0,
            2,
            (__int64)v25,
            *((_DWORD *)v25 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    *((_QWORD *)v25 + 1) = v12;
    *((_WORD *)v25 + 11) |= 2u;
    v13 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            2,
            (__int64)v25,
            *((_DWORD *)v25 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    v14 = v25;
    *((_QWORD *)v25 + 1) = v13;
    NtfsCleanupAttributeContext(v14, v24);
    memset(v24, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24);
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v16 = (__int64)a5;
  *a5 = Scb;
  NtfsUpdateIndexScbFromAttribute(a1);
  NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
  if ( a3 )
  {
    v10 = *(_QWORD *)v16;
    if ( !*(_WORD *)(*(_QWORD *)v16 + 624LL) )
    {
      if ( *(_QWORD *)(v10 + 632) )
        NtfsDeleteNormalizedName();
      *(_QWORD *)(*(_QWORD *)v16 + 632LL) = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a3, 0x6646744Eu);
      *(_WORD *)(*(_QWORD *)v16 + 624LL) = *(_WORD *)a3;
      *(_WORD *)(*(_QWORD *)v16 + 626LL) = *(_WORD *)(*(_QWORD *)v16 + 624LL);
      memmove(*(void **)(*(_QWORD *)v16 + 632LL), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*(_QWORD *)v16 + 624LL) )
  {
    *(_DWORD *)(*(_QWORD *)v16 + 640LL) = 0;
    v17 = *(_QWORD *)v16;
    v18 = *(unsigned __int16 **)(*(_QWORD *)v16 + 632LL);
    v23 = v18;
    v19 = v18 + 1;
    v20 = *(_DWORD *)(v17 + 640);
    while ( v18 < v19 )
    {
      v10 = *v18;
      v20 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 768) + 2 * v10) + 37 * v20;
      v23 = ++v18;
    }
    *(_DWORD *)(v17 + 640) = v20;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v24);
  if ( Bcb )
    CcUnpinData(Bcb);
}
