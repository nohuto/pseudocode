/*
 * XREFs of NtfsInitializeDirectory @ 0x1C0181500
 * Callers:
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C017E2AC (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018118C (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     NtfsInitializeExtendDirectory @ 0x1C019BA60 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A0710 (NtfsInitializeDeletedDirectory.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateIndex @ 0x1C0153450 (NtfsCreateIndex.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteNormalizedName @ 0x1C0254FB4 (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(__int64 a1, _QWORD *a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rcx
  PSLIST_ENTRY Scb; // rax
  __int64 *v12; // rbx
  __int64 v13; // r9
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r11
  int v16; // r10d
  __int64 v17; // rdx
  __int64 QuadPart; // rbx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rax
  PVOID v21; // rcx
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-98h]
  __int64 v25[12]; // [rsp+90h] [rbp-88h] BYREF
  PVOID v26; // [rsp+128h] [rbp+10h] BYREF

  v26 = 0LL;
  FileOffset.QuadPart = 0LL;
  Bcb = 0LL;
  v9 = a2[12];
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          (__int64)a2,
          (_DWORD *)a2 + 2,
          0x90u,
          &NtfsFileNameIndex,
          0LL,
          0,
          0LL,
          0,
          (__int64)v25) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex(a1, (__int64)a2, 48, 1, *(_DWORD *)(v9 + 352), *(_BYTE *)(v9 + 348), 0LL, 0, 1, 1);
    NtfsPinMftRecord(a1, v9, a2 + 1, 0, &Bcb, &v26, (LARGE_INTEGER)&FileOffset);
    QuadPart = FileOffset.QuadPart;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v26,
            *((_DWORD *)v26 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 360));
    *((LARGE_INTEGER *)v26 + 1) = v19;
    *((_WORD *)v26 + 11) |= 2u;
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            Bcb,
            2,
            (__int64 *)v26,
            *((_DWORD *)v26 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 360));
    v21 = v26;
    *((LARGE_INTEGER *)v26 + 1) = v20;
    NtfsCleanupAttributeContext((__int64)v21, v25);
    memset(v25, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, (__int64)a2, (_DWORD *)a2 + 2, 0x90u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25);
  }
  NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)a2, 0LL, 0LL);
  if ( !a2[26] )
    NtfsLoadSecurityDescriptor(a1, (__int64)a2);
  Scb = NtfsCreateScb(a1, (__int64)a2, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = a5;
  *a5 = (__int64)Scb;
  NtfsUpdateIndexScbFromAttribute(a1, (__int64)Scb, v25[0], 48);
  NtfsCreateInternalAttributeStream(a1, *v12, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v17 = *v12;
    if ( !*(_WORD *)(*v12 + 624) )
    {
      if ( *(_QWORD *)(v17 + 632) )
        NtfsDeleteNormalizedName(a1, v17);
      *(_QWORD *)(*v12 + 632) = ExAllocatePoolWithTag(
                                  (POOL_TYPE)(PoolType | 0x10),
                                  *(unsigned __int16 *)a3,
                                  0x6F4D744Eu);
      *(_WORD *)(*v12 + 624) = *(_WORD *)a3;
      *(_WORD *)(*v12 + 626) = *(_WORD *)(*v12 + 624);
      memmove(*(void **)(*v12 + 632), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*v12 + 624) )
  {
    *(_DWORD *)(*v12 + 640) = 0;
    v13 = *v12;
    v14 = *(unsigned __int16 **)(*v12 + 632);
    v24 = v14;
    v15 = v14 + 1;
    v16 = *(_DWORD *)(v13 + 640);
    while ( v14 < v15 )
    {
      v10 = *v14;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2 * v10) + 37 * v16;
      v24 = ++v14;
    }
    *(_DWORD *)(v13 + 640) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v25);
  if ( Bcb )
    CcUnpinData(Bcb);
}
