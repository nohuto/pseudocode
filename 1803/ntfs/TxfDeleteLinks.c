/*
 * XREFs of TxfDeleteLinks @ 0x1C0156BDC
 * Callers:
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x1C0156940 (TxfDelayedRmWorkItem.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0029408 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0132550 (TxfOpenByNameInTxfSubdir.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0157F48 (TxfConvertTxfFileIdToMungedName.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v5; // eax
  unsigned int v7; // r13d
  char *v8; // rdi
  char v9; // r12
  ULONG_PTR v10; // rax
  __int64 v11; // r8
  char v12; // r15
  PVOID *v13; // rax
  PVOID *v14; // rcx
  PVOID *v15; // r8
  PVOID **v16; // rdx
  PVOID *v17; // rdx
  unsigned int v18; // ecx
  _QWORD *v19; // r14
  _QWORD *v20; // r13
  unsigned int v21; // eax
  int v22; // edx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 i; // rax
  PVOID *v27; // rax
  PERESOURCE *v28; // rcx
  _QWORD *v29; // rcx
  PVOID *v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  PVOID *v39; // rcx
  _QWORD *v40; // rcx
  void *v41; // rdx
  void *v42; // rcx
  _QWORD *v43; // rcx
  PVOID *v44; // rax
  int v46; // [rsp+20h] [rbp-348h]
  int v47; // [rsp+28h] [rbp-340h]
  char v48; // [rsp+41h] [rbp-327h]
  char v49; // [rsp+42h] [rbp-326h]
  char v50; // [rsp+43h] [rbp-325h]
  char v51; // [rsp+44h] [rbp-324h]
  PVOID Entry; // [rsp+48h] [rbp-320h] BYREF
  PVOID *p_Entry; // [rsp+50h] [rbp-318h]
  char v54; // [rsp+58h] [rbp-310h]
  char FileInformation[3]; // [rsp+59h] [rbp-30Fh] BYREF
  int v56; // [rsp+5Ch] [rbp-30Ch]
  unsigned int v57; // [rsp+60h] [rbp-308h]
  unsigned int v58; // [rsp+64h] [rbp-304h]
  HANDLE Handle; // [rsp+68h] [rbp-300h] BYREF
  char *v60; // [rsp+70h] [rbp-2F8h]
  __int64 v61; // [rsp+78h] [rbp-2F0h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-2E8h]
  _QWORD *v63; // [rsp+88h] [rbp-2E0h]
  _QWORD *v64; // [rsp+90h] [rbp-2D8h]
  unsigned __int16 v65; // [rsp+98h] [rbp-2D0h]
  unsigned __int16 v66; // [rsp+9Ah] [rbp-2CEh]
  _BYTE *v67; // [rsp+A0h] [rbp-2C8h]
  char v68[40]; // [rsp+A8h] [rbp-2C0h] BYREF
  char v69[8]; // [rsp+D0h] [rbp-298h] BYREF
  int v70; // [rsp+D8h] [rbp-290h]
  int v71; // [rsp+25Ch] [rbp-10Ch]
  _BYTE v72[32]; // [rsp+310h] [rbp-58h] BYREF

  v54 = a3;
  v5 = a2;
  v61 = a1;
  Handle = 0LL;
  v7 = 0;
  v56 = 0;
  v8 = 0LL;
  v60 = 0LL;
  v48 = 0;
  v49 = 0;
  v9 = 0;
  v50 = 0;
  LOBYTE(v5) = 1;
  v57 = v5;
  v51 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v8 = v69;
    v60 = v69;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v69);
    NtfsSetIrpContextVcb((__int64)v69, *(_QWORD *)(a1 + 16));
    v10 = NtfsInitializeTopLevelIrp((__int64)v68, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v69, v10);
    v70 |= 0x10001u;
    v71 |= 0x880008u;
  }
  p_Entry = &Entry;
  Entry = &Entry;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v12 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v54
    || (v13 = (PVOID *)(a1 + 104), *v13 == v13) )
  {
    v49 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v48 = 1;
    if ( a2 )
    {
      while ( v7 < a2 )
      {
        v14 = (PVOID *)*v13;
        if ( *v13 == v13 )
          break;
        v15 = (PVOID *)*v14;
        v16 = (PVOID **)v14[1];
        if ( *((PVOID **)*v14 + 1) != v14 || *v16 != v14 )
          __fastfail(3u);
        *v16 = v15;
        v15[1] = v16;
        v17 = p_Entry;
        if ( *p_Entry != &Entry )
          __fastfail(3u);
        *v14 = &Entry;
        v14[1] = v17;
        *v17 = v14;
        p_Entry = v14;
        v56 = ++v7;
      }
      v18 = (unsigned __int8)v57;
      if ( *v13 != v13 )
        v18 = 0;
      v57 = v18;
      v51 = v18;
    }
    else
    {
      v29 = *v13;
      if ( *((PVOID **)*v13 + 1) != v13 )
        __fastfail(3u);
      Entry = *v13;
      p_Entry = (PVOID *)(a1 + 104);
      v29[1] = &Entry;
      *v13 = &Entry;
      v30 = *(PVOID **)(a1 + 112);
      if ( p_Entry != v13 || *v30 != v13 )
        __fastfail(3u);
      *v30 = &Entry;
      p_Entry = v30;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v13 = v13;
      v49 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v12 = 0;
    while ( 1 )
    {
      v19 = Entry;
      if ( Entry == &Entry )
        break;
      v63 = Entry;
      v20 = Entry;
      v64 = Entry;
      if ( !v54 )
      {
        v66 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((char *)Entry + 24, v72);
        v65 = v66;
        v67 = v72;
        v21 = TxfOpenByNameInTxfSubdir((__int64)v8, a1, (__int64)v72, v66 >> 1, v46, v47, &Handle);
        v22 = v21;
        v58 = v21;
        if ( (*((_DWORD *)v8 + 99) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2630237LL);
          v22 = -1072103419;
          v58 = -1072103419;
          v12 = 0;
          v9 = v50;
          LOBYTE(v21) = v51;
          v57 = v21;
          v19 = v63;
        }
        if ( v22 < 0 )
        {
          if ( v22 != -1073741766 && v22 != -1073741772 )
          {
            v11 = 3222929455LL;
            if ( v22 != -1072037841
              && v22 != -1072037845
              && v22 != -1073741202
              && v22 != -1073741435
              && v22 != -1073741496
              && v22 != -1073741632 )
            {
              v31 = (unsigned int)(v22 + 1073741697);
              if ( (unsigned int)v31 > 0x24 || (v32 = 0x1448000001LL, !_bittest64(&v32, v31)) )
              {
                if ( (unsigned int)(v22 + 1073741811) > 0x15 || (v33 = 2098243, !_bittest(&v33, v22 + 1073741811)) )
                {
                  if ( v22 != -2147483626 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v8, v58, 2630274LL);
                    NtfsRaiseStatusInternal((__int64)v8, v58, 0, 0, 2630274LL);
                  }
                }
              }
            }
            if ( v22 == -1073741801
              || (v34 = (unsigned int)(v22 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v22 == -1072037845
              || v22 == -1073741202
              || v22 == -1073741435
              || v22 == -1073741496
              || (v36 = (unsigned int)(v22 + 1073741667), (unsigned int)v36 <= 0x23)
              && (v37 = 0x800000041LL, _bittest64(&v37, v36))
              || (unsigned int)(v22 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v22 + 1073741811))
              || v22 == -2147483626
              || v22 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v49 = 0;
            break;
          }
        }
        else
        {
          v23 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v9 = 0;
          v50 = 0;
          v24 = *(_QWORD *)(v23 + 304);
          if ( v24 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 128), 1u);
            v25 = *(_QWORD *)(v23 + 304);
            for ( i = *(_QWORD *)(v25 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v9 = 1;
                v50 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v25 + 128));
          }
          if ( v9 )
          {
            --v56;
            v39 = *(PVOID **)Entry;
            if ( *((PVOID **)Entry + 1) != &Entry || v39[1] != Entry )
              __fastfail(3u);
            Entry = *(PVOID *)Entry;
            v39[1] = &Entry;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v40 = *(_QWORD **)(a1 + 112);
            if ( *v40 != a1 + 104 )
              __fastfail(3u);
            *v19 = a1 + 104;
            v19[1] = v40;
            *v40 = v19;
            *(_QWORD *)(a1 + 112) = v19;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v8);
            *((_DWORD *)v8 + 1) |= 0x200u;
            IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
            *((_DWORD *)v8 + 1) &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v8);
          *((_DWORD *)v8 + 1) |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          *((_DWORD *)v8 + 1) &= ~0x200u;
          v20 = v64;
        }
      }
      if ( !v9 )
      {
        v27 = *(PVOID **)Entry;
        if ( *((PVOID **)Entry + 1) != &Entry || v27[1] != Entry )
          __fastfail(3u);
        Entry = *(PVOID *)Entry;
        v27[1] = &Entry;
        v28 = (PERESOURCE *)v20[4];
        if ( v28 )
          TxfDereferenceTxfFcb(v28, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v20);
      }
    }
    v7 = v56;
  }
  if ( Entry != &Entry )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    v41 = (void *)(a1 + 104);
    v42 = *(void **)(a1 + 104);
    if ( v42 != (void *)(a1 + 104) )
    {
      *p_Entry = v42;
      *(_QWORD *)(*(_QWORD *)v41 + 8LL) = p_Entry;
      **(_QWORD **)(a1 + 112) = &Entry;
      p_Entry = *(PVOID **)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)v41 = v41;
    }
    v43 = Entry;
    if ( *((PVOID **)Entry + 1) != &Entry )
      __fastfail(3u);
    *(_QWORD *)v41 = Entry;
    *(_QWORD *)(a1 + 112) = &Entry;
    v43[1] = v41;
    Entry = (PVOID)(a1 + 104);
    v44 = p_Entry;
    if ( *(PVOID **)(a1 + 112) != &Entry || *p_Entry != &Entry )
      __fastfail(3u);
    *p_Entry = v41;
    *(_QWORD *)(a1 + 112) = v44;
    p_Entry = &Entry;
    Entry = &Entry;
  }
  if ( !(_BYTE)v57 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v48 )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    if ( !v8 || (*((_DWORD *)v8 + 99) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v12 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v8);
    *((_DWORD *)v8 + 1) |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    *((_DWORD *)v8 + 1) &= ~0x200u;
  }
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v8, 0, (_DWORD *)v11);
  }
  return v49;
}
