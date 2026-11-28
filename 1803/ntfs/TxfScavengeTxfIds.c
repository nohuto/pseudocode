/*
 * XREFs of TxfScavengeTxfIds @ 0x1C0157698
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0156940 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0132550 (TxfOpenByNameInTxfSubdir.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0157F48 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfEnumerateTxfDir @ 0x1C0167114 (TxfEnumerateTxfDir.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  __int64 v1; // r13
  ULONG_PTR v4; // rax
  _DWORD *v5; // r8
  unsigned int v6; // ecx
  int v7; // esi
  unsigned int v8; // eax
  char v9; // dl
  __int64 *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r13
  __int64 v20; // rax
  char v21; // al
  unsigned __int32 v22; // eax
  __int16 v23; // ax
  int v24; // [rsp+20h] [rbp-4A8h]
  int v25; // [rsp+28h] [rbp-4A0h]
  char v26; // [rsp+90h] [rbp-438h]
  char v27; // [rsp+91h] [rbp-437h]
  char v28; // [rsp+92h] [rbp-436h]
  char v29; // [rsp+93h] [rbp-435h]
  unsigned int v30; // [rsp+94h] [rbp-434h]
  char v31; // [rsp+98h] [rbp-430h]
  char FileInformation[7]; // [rsp+99h] [rbp-42Fh] BYREF
  HANDLE Handle[3]; // [rsp+A0h] [rbp-428h] BYREF
  int v34; // [rsp+B8h] [rbp-410h]
  _DWORD v35[3]; // [rsp+BCh] [rbp-40Ch] BYREF
  __int64 v36; // [rsp+C8h] [rbp-400h]
  CLFS_LSN plsn2; // [rsp+D0h] [rbp-3F8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp-3F0h]
  __int64 v39; // [rsp+F0h] [rbp-3D8h]
  __int64 v40; // [rsp+F8h] [rbp-3D0h]
  __int64 v41; // [rsp+100h] [rbp-3C8h]
  _BYTE v42[48]; // [rsp+110h] [rbp-3B8h] BYREF
  int v43; // [rsp+140h] [rbp-388h] BYREF
  int v44; // [rsp+144h] [rbp-384h]
  int v45; // [rsp+148h] [rbp-380h]
  __int64 v46; // [rsp+1A8h] [rbp-320h]
  int v47; // [rsp+2CCh] [rbp-1FCh]
  unsigned __int8 v48; // [rsp+3C0h] [rbp-108h]
  _BYTE v49[46]; // [rsp+3C2h] [rbp-106h] BYREF
  __int64 v50[20]; // [rsp+3F0h] [rbp-D8h] BYREF

  v1 = a1;
  v36 = a1;
  Handle[2] = (HANDLE)a1;
  v30 = 0;
  Handle[0] = 0LL;
  memset(v42, 0, 0x28uLL);
  *(_QWORD *)&v35[1] = &v43;
  plsn2.ullOffset = CLFS_LSN_NULL_EXT;
  v29 = 0;
  v27 = 0;
  if ( !*(_QWORD *)(a1 + 600) )
    return 1;
  v39 = v1 + 608;
  if ( *(_QWORD *)(v1 + 608) >= *(_QWORD *)(v1 + 616) )
  {
    if ( *(_BYTE *)(v1 + 624) )
      return 1;
  }
  FileInformation[0] = 1;
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v43);
  NtfsSetIrpContextVcb((__int64)&v43, *(_QWORD *)(v1 + 16));
  v4 = NtfsInitializeTopLevelIrp((__int64)v42, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v43, v4);
  v45 |= 0x10001u;
  v47 |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1 + 24) + 208LL));
  v26 = 1;
  if ( (*(_DWORD *)(v1 + 136) & 0x2000) != 0
    || *(_WORD *)(v1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 132), 4, 4) != 2 )
  {
    v27 = 1;
    v7 = 0;
  }
  else
  {
    ++*(_WORD *)(v1 + 120);
    v29 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1 + 24) + 208LL));
    v26 = 0;
    TxfEnumerateTxfDir((int)&v43, *(_QWORD *)(v1 + 80), (__int64)v50, (__int64)v35);
    v6 = v35[0];
    if ( v35[0] )
    {
      v8 = 0;
      v34 = 0;
      v7 = 0;
      while ( v8 < v6 )
      {
        v9 = *(_BYTE *)(a1 + 624);
        if ( !v9 && v50[v8] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_71;
        }
        v10 = &v50[v8];
        v11 = *(_QWORD *)(a1 + 616);
        if ( *v10 >= v11 && v9 )
        {
          *(_QWORD *)(a1 + 608) = v11 + 1;
          v27 = 1;
          goto LABEL_71;
        }
        v48 = TxfConvertTxfFileIdToMungedName(v10, v49);
        v7 = TxfOpenByNameInTxfSubdir((__int64)&v43, a1, (__int64)v49, v48, v24, v25, Handle);
        v30 = v7;
        if ( (v47 & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2654566LL);
          v7 = -1072103419;
          v30 = -1072103419;
        }
        if ( v7 )
        {
          v12 = (unsigned int)(v7 + 1073741772);
          if ( (unsigned int)v12 > 0x22 || (v13 = 0x400000041LL, !_bittest64(&v13, v12)) )
          {
            if ( v7 == -1073741801
              || (v14 = (unsigned int)(v7 + 1073741697), (unsigned int)v14 <= 0x22)
              && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v7 == -1072037845
                   || v7 == -1073741202
                   || v7 == -1073741435
                   || v7 == -1073741496
                   || (v16 = (unsigned int)(v7 + 1073741667), (unsigned int)v16 <= 0x23)
                   && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                   || (unsigned int)(v7 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v7 + 1073741811))
                   || v7 == -2147483626
                   || v7 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)&v43, v30, 2654597LL);
            NtfsRaiseStatusInternal((__int64)&v43, v30, 0, 0, 2654597LL);
          }
        }
        else
        {
          v40 = *((_QWORD *)FileObject + 3);
          v19 = *(_QWORD *)(v40 + 168);
          v41 = v19;
          v20 = *(_QWORD *)(v19 + 304);
          if ( v20 && *(_QWORD *)(v20 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)&v43);
            v44 |= 0x200u;
            ZwClose(Handle[0]);
            Handle[0] = 0LL;
            v44 &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)&v43, *(_QWORD *)(v19 + 88), 0);
            v31 = 1;
            NtfsAcquireSharedFcb((__int64)&v43, v19, 0LL, 0);
            v21 = 1;
            v28 = 1;
            if ( *(_WORD *)(v19 + 172) == 1 && *(_DWORD *)(v19 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 224), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v19 + 240), &plsn2) )
              {
                NtfsReleaseFcbEx((__int64)&v43, v19, 0);
                v28 = 0;
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 88) + 2152LL));
                v31 = 0;
                NtfsPurgeFileRecordCache((__int64)&v43);
                v44 |= 0x200u;
                v22 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v7 = v22;
                v30 = v22;
                v44 &= ~0x200u;
                if ( v22 == -1073741535 )
                {
                  v27 = 1;
                }
                else if ( v22 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)&v43, v22, 2654679LL);
                  NtfsRaiseStatusInternal((__int64)&v43, v30, 0, 0, 2654679LL);
                }
              }
              v21 = v28;
            }
            if ( v21 )
              NtfsReleaseFcbEx((__int64)&v43, v19, 0);
            if ( v31 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 88) + 2152LL));
            if ( Handle[0] )
            {
              NtfsPurgeFileRecordCache((__int64)&v43);
              v44 |= 0x200u;
              ZwClose(Handle[0]);
              Handle[0] = 0LL;
              v44 &= ~0x200u;
            }
            if ( v27 )
              goto LABEL_71;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v8 = ++v34;
        v6 = v35[0];
      }
      *(_QWORD *)(a1 + 608) = v50[v6 - 1] + 1;
LABEL_71:
      v1 = v36;
    }
    else
    {
      if ( *(_BYTE *)(v1 + 624) )
      {
        *(_QWORD *)(v1 + 600) = 0LL;
        v27 = 1;
      }
      else
      {
        *(_BYTE *)(v1 + 624) = 1;
        *(_QWORD *)(v1 + 608) = 0LL;
      }
      v7 = 0;
    }
  }
  if ( v29 )
  {
    if ( !v26 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v26 = 1;
    }
    v23 = *(_WORD *)(v1 + 120);
    if ( (v47 & 0x800000) != 0 )
      *(_WORD *)(v1 + 120) = --v23;
    if ( !v23 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v7 = v30;
    }
  }
  if ( v26 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v7 == -1073741432 )
        NtfsCheckpointForLogFileFull(&v43);
      NtfsAcquireExclusiveScbEx((__int64)&v43, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)&v43,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_QWORD *)v39,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)&v43);
      *(_DWORD *)(v46 + 20) = 0;
    }
    while ( v7 == -1073741432 || v7 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v45 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v43, 1, v5);
  return v27;
}
