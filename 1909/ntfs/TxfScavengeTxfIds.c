/*
 * XREFs of TxfScavengeTxfIds @ 0x1C017E1C4
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0116DF4 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0116A50 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0116ABC (TxfOpenByNameInTxfSubdir.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
 *     TxfEnumerateTxfDir @ 0x1C018BAC0 (TxfEnumerateTxfDir.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  __int64 v1; // r13
  ULONG_PTR v4; // rax
  unsigned int v5; // ecx
  int v6; // esi
  unsigned int v7; // eax
  char v8; // dl
  __int64 *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // r13
  __int64 v19; // rax
  char v20; // al
  unsigned __int32 v21; // eax
  __int16 v22; // ax
  int v23; // [rsp+20h] [rbp-4C8h]
  int v24; // [rsp+28h] [rbp-4C0h]
  char v25; // [rsp+90h] [rbp-458h]
  char v26; // [rsp+91h] [rbp-457h]
  char v27; // [rsp+92h] [rbp-456h]
  char v28; // [rsp+93h] [rbp-455h]
  unsigned int v29; // [rsp+94h] [rbp-454h]
  char v30; // [rsp+98h] [rbp-450h]
  char FileInformation[7]; // [rsp+99h] [rbp-44Fh] BYREF
  HANDLE Handle[3]; // [rsp+A0h] [rbp-448h] BYREF
  int v33; // [rsp+B8h] [rbp-430h]
  _DWORD v34[3]; // [rsp+BCh] [rbp-42Ch] BYREF
  __int64 v35; // [rsp+C8h] [rbp-420h]
  int *v36; // [rsp+D0h] [rbp-418h] BYREF
  CLFS_LSN plsn2; // [rsp+D8h] [rbp-410h] BYREF
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-408h]
  __int64 v39; // [rsp+F8h] [rbp-3F0h]
  __int64 v40; // [rsp+100h] [rbp-3E8h]
  _BYTE v41[48]; // [rsp+110h] [rbp-3D8h] BYREF
  int v42[180]; // [rsp+140h] [rbp-3A8h] BYREF
  __int64 v43[20]; // [rsp+410h] [rbp-D8h] BYREF

  v1 = a1;
  v35 = a1;
  Handle[2] = (HANDLE)a1;
  v29 = 0;
  Handle[0] = 0LL;
  memset(&v42[152], 0, 0x64uLL);
  memset(v41, 0, 0x28uLL);
  memset(v42, 0, 0x258uLL);
  *(_QWORD *)&v34[1] = v42;
  v28 = 0;
  v26 = 0;
  if ( !*(_QWORD *)(a1 + 600) || *(_QWORD *)(v1 + 608) >= *(_QWORD *)(v1 + 616) && *(_BYTE *)(v1 + 624) )
    return 1;
  FileInformation[0] = 1;
  v36 = v42;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v36) )
    *((_WORD *)v36 + 1) = 600;
  NtfsSetIrpContextVcb((__int64)v42, *(_QWORD *)(v1 + 16));
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v41, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v42, v4);
  v42[3] |= 0x10001u;
  v42[107] |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1 + 24) + 208LL));
  v25 = 1;
  if ( (*(_DWORD *)(v1 + 136) & 0x2000) != 0
    || *(_WORD *)(v1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 132), 4, 4) != 2 )
  {
    v26 = 1;
    v6 = 0;
  }
  else
  {
    ++*(_WORD *)(v1 + 120);
    v28 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1 + 24) + 208LL));
    v25 = 0;
    TxfEnumerateTxfDir((int)v42, *(_QWORD *)(v1 + 80), (__int64)v43, (__int64)v34);
    v5 = v34[0];
    if ( v34[0] )
    {
      v7 = 0;
      v33 = 0;
      v6 = 0;
      while ( v7 < v5 )
      {
        v8 = *(_BYTE *)(a1 + 624);
        if ( !v8 && v43[v7] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_73;
        }
        v9 = &v43[v7];
        v10 = *(_QWORD *)(a1 + 616);
        if ( *v9 >= v10 && v8 )
        {
          *(_QWORD *)(a1 + 608) = v10 + 1;
          v26 = 1;
          goto LABEL_73;
        }
        LOBYTE(v42[168]) = TxfConvertTxfFileIdToMungedName(v9, (__int64)&v42[168] + 2);
        v6 = TxfOpenByNameInTxfSubdir((__int64)v42, a1, (__int64)&v42[168] + 2, LOBYTE(v42[168]), v23, v24, Handle);
        v29 = v6;
        if ( (v42[107] & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2654621LL);
          v6 = -1072103419;
          v29 = -1072103419;
        }
        if ( v6 )
        {
          v11 = (unsigned int)(v6 + 1073741772);
          if ( (unsigned int)v11 > 0x22 || (v12 = 0x400000041LL, !_bittest64(&v12, v11)) )
          {
            if ( v6 == -1073741801
              || (v13 = (unsigned int)(v6 + 1073741697), (unsigned int)v13 <= 0x22)
              && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v6 == -1072037845
                   || v6 == -1073741202
                   || v6 == -1073741435
                   || v6 == -1073741496
                   || (v15 = (unsigned int)(v6 + 1073741667), (unsigned int)v15 <= 0x23)
                   && (v16 = 0x800000041LL, _bittest64(&v16, v15))
                   || (unsigned int)(v6 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v6 + 1073741811))
                   || v6 == -2147483626
                   || v6 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v42, v29, 2654652LL);
            NtfsRaiseStatusInternal((__int64)v42, v29, 0, 0, 2654652LL);
          }
        }
        else
        {
          v39 = *((_QWORD *)FileObject + 3);
          v18 = *(_QWORD *)(v39 + 168);
          v40 = v18;
          v19 = *(_QWORD *)(v18 + 320);
          if ( v19 && *(_QWORD *)(v19 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)v42);
            v42[1] |= 0x200u;
            ZwClose(Handle[0]);
            Handle[0] = 0LL;
            v42[1] &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)v42, *(_QWORD *)(v18 + 96), 0);
            v30 = 1;
            NtfsAcquireSharedFcb((__int64)v42, v18, 0LL, 0);
            v20 = 1;
            v27 = 1;
            if ( *(_WORD *)(v18 + 188) == 1 && *(_DWORD *)(v18 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v18 + 232), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v18 + 248), &plsn2) )
              {
                NtfsReleaseFcbEx((__int64)v42, v18, 0);
                v27 = 0;
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2160LL));
                v30 = 0;
                NtfsPurgeFileRecordCache((__int64)v42);
                v42[1] |= 0x200u;
                v21 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v6 = v21;
                v29 = v21;
                v42[1] &= ~0x200u;
                if ( v21 == -1073741535 )
                {
                  v26 = 1;
                }
                else if ( v21 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v42, v21, 2654734LL);
                  NtfsRaiseStatusInternal((__int64)v42, v29, 0, 0, 2654734LL);
                }
              }
              v20 = v27;
            }
            if ( v20 )
              NtfsReleaseFcbEx((__int64)v42, v18, 0);
            if ( v30 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2160LL));
            if ( Handle[0] )
            {
              NtfsPurgeFileRecordCache((__int64)v42);
              v42[1] |= 0x200u;
              ZwClose(Handle[0]);
              Handle[0] = 0LL;
              v42[1] &= ~0x200u;
            }
            if ( v26 )
              goto LABEL_73;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v7 = ++v33;
        v5 = v34[0];
      }
      *(_QWORD *)(a1 + 608) = v43[v5 - 1] + 1;
LABEL_73:
      v1 = v35;
    }
    else
    {
      if ( *(_BYTE *)(v1 + 624) )
      {
        *(_QWORD *)(v1 + 600) = 0LL;
        v26 = 1;
      }
      else
      {
        *(_BYTE *)(v1 + 624) = 1;
        *(_QWORD *)(v1 + 608) = 0LL;
      }
      v6 = 0;
    }
  }
  if ( v28 )
  {
    if ( !v25 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v25 = 1;
    }
    if ( (v42[107] & 0x800000) != 0 )
      v22 = --*(_WORD *)(a1 + 120);
    else
      v22 = *(_WORD *)(v1 + 120);
    if ( !v22 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v6 = v29;
    }
  }
  if ( v25 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)v42);
      NtfsAcquireExclusiveScbEx((__int64)v42, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)v42,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_QWORD *)(a1 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)v42);
      *(_DWORD *)(*(_QWORD *)&v42[34] + 20LL) = 0;
    }
    while ( v6 == -1073741432 || v6 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v42[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v42, 1);
  return v26;
}
