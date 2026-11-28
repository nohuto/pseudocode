/*
 * XREFs of TxfDeleteLinks @ 0x1C016DD64
 * Callers:
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x1C016DAB0 (TxfDelayedRmWorkItem.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002C874 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0142180 (TxfOpenByNameInTxfSubdir.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C016F154 (TxfConvertTxfFileIdToMungedName.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v5; // eax
  unsigned int v7; // r13d
  char *v8; // rdi
  char v9; // r12
  ULONG_PTR v10; // rax
  char v11; // r15
  PVOID *v12; // rax
  PVOID *v13; // rcx
  PVOID *v14; // r8
  PVOID **v15; // rdx
  PVOID *v16; // rdx
  unsigned int v17; // ecx
  _QWORD *v18; // r14
  _QWORD *v19; // r13
  unsigned int v20; // eax
  int v21; // edx
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 i; // rax
  PVOID *v26; // rax
  PERESOURCE *v27; // rcx
  _QWORD *v28; // rcx
  PVOID *v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ecx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  PVOID *v38; // rcx
  _QWORD *v39; // rcx
  void *v40; // rdx
  void *v41; // rcx
  _QWORD *v42; // r14
  PVOID *v43; // rax
  int v45; // [rsp+20h] [rbp-348h]
  int v46; // [rsp+28h] [rbp-340h]
  char v47; // [rsp+41h] [rbp-327h]
  char v48; // [rsp+42h] [rbp-326h]
  char v49; // [rsp+43h] [rbp-325h]
  char v50; // [rsp+44h] [rbp-324h]
  PVOID Entry; // [rsp+48h] [rbp-320h] BYREF
  PVOID *p_Entry; // [rsp+50h] [rbp-318h]
  char v53; // [rsp+58h] [rbp-310h]
  char FileInformation[3]; // [rsp+59h] [rbp-30Fh] BYREF
  int v55; // [rsp+5Ch] [rbp-30Ch]
  unsigned int v56; // [rsp+60h] [rbp-308h]
  unsigned int v57; // [rsp+64h] [rbp-304h]
  HANDLE Handle; // [rsp+68h] [rbp-300h] BYREF
  char *v59; // [rsp+70h] [rbp-2F8h]
  __int64 v60; // [rsp+78h] [rbp-2F0h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-2E8h]
  _QWORD *v62; // [rsp+88h] [rbp-2E0h]
  _QWORD *v63; // [rsp+90h] [rbp-2D8h]
  unsigned __int16 v64; // [rsp+98h] [rbp-2D0h]
  unsigned __int16 v65; // [rsp+9Ah] [rbp-2CEh]
  _BYTE *v66; // [rsp+A0h] [rbp-2C8h]
  char v67[40]; // [rsp+A8h] [rbp-2C0h] BYREF
  char v68[8]; // [rsp+D0h] [rbp-298h] BYREF
  int v69; // [rsp+D8h] [rbp-290h]
  int v70; // [rsp+25Ch] [rbp-10Ch]
  _BYTE v71[32]; // [rsp+310h] [rbp-58h] BYREF

  v53 = a3;
  v5 = a2;
  v60 = a1;
  Handle = 0LL;
  v7 = 0;
  v55 = 0;
  v8 = 0LL;
  v59 = 0LL;
  v47 = 0;
  v48 = 0;
  v9 = 0;
  v49 = 0;
  LOBYTE(v5) = 1;
  v56 = v5;
  v50 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v8 = v68;
    v59 = v68;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v68);
    NtfsSetIrpContextVcb((__int64)v68, *(_QWORD *)(a1 + 16));
    v10 = NtfsInitializeTopLevelIrp((ULONG_PTR)v67, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v68, v10);
    v69 |= 0x10001u;
    v70 |= 0x880008u;
  }
  p_Entry = &Entry;
  Entry = &Entry;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v11 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v53
    || (v12 = (PVOID *)(a1 + 104), *v12 == v12) )
  {
    v48 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v47 = 1;
    if ( a2 )
    {
      while ( v7 < a2 )
      {
        v13 = (PVOID *)*v12;
        if ( *v12 == v12 )
          break;
        v14 = (PVOID *)*v13;
        v15 = (PVOID **)v13[1];
        if ( *((PVOID **)*v13 + 1) != v13 )
          goto LABEL_87;
        if ( *v15 != v13 )
          goto LABEL_87;
        *v15 = v14;
        v14[1] = v15;
        v16 = p_Entry;
        if ( *p_Entry != &Entry )
          goto LABEL_87;
        *v13 = &Entry;
        v13[1] = v16;
        *v16 = v13;
        p_Entry = v13;
        v55 = ++v7;
      }
      v17 = (unsigned __int8)v56;
      if ( *v12 != v12 )
        v17 = 0;
      v56 = v17;
      v50 = v17;
    }
    else
    {
      v28 = *v12;
      if ( *((PVOID **)*v12 + 1) != v12
        || (Entry = *v12,
            p_Entry = (PVOID *)(a1 + 104),
            v28[1] = &Entry,
            *v12 = &Entry,
            v29 = *(PVOID **)(a1 + 112),
            p_Entry != v12)
        || *v29 != v12 )
      {
LABEL_87:
        __fastfail(3u);
      }
      *v29 = &Entry;
      p_Entry = v29;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v12 = v12;
      v48 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v11 = 0;
    while ( 1 )
    {
      v18 = Entry;
      if ( Entry == &Entry )
        break;
      v62 = Entry;
      v19 = Entry;
      v63 = Entry;
      if ( !v53 )
      {
        v65 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((char *)Entry + 24, v71);
        v64 = v65;
        v66 = v71;
        v20 = TxfOpenByNameInTxfSubdir((__int64)v8, a1, (__int64)v71, v65 >> 1, v45, v46, &Handle);
        v21 = v20;
        v57 = v20;
        if ( (*((_DWORD *)v8 + 99) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2630246LL);
          v21 = -1072103419;
          v57 = -1072103419;
          v11 = 0;
          v9 = v49;
          LOBYTE(v20) = v50;
          v56 = v20;
          v18 = v62;
        }
        if ( v21 < 0 )
        {
          if ( v21 != -1073741766 && v21 != -1073741772 )
          {
            if ( v21 != -1072037841
              && v21 != -1072037845
              && v21 != -1073741202
              && v21 != -1073741435
              && v21 != -1073741496
              && v21 != -1073741632 )
            {
              v30 = (unsigned int)(v21 + 1073741697);
              if ( (unsigned int)v30 > 0x24 || (v31 = 0x1448000001LL, !_bittest64(&v31, v30)) )
              {
                if ( (unsigned int)(v21 + 1073741811) > 0x15 || (v32 = 2098243, !_bittest(&v32, v21 + 1073741811)) )
                {
                  if ( v21 != -2147483626 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v8, v57, 2630283LL);
                    NtfsRaiseStatusInternal((__int64)v8, v57, 0, 0, 2630283LL);
                  }
                }
              }
            }
            if ( v21 == -1073741801
              || (v33 = (unsigned int)(v21 + 1073741697), (unsigned int)v33 <= 0x22)
              && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v21 == -1072037845
              || v21 == -1073741202
              || v21 == -1073741435
              || v21 == -1073741496
              || (v35 = (unsigned int)(v21 + 1073741667), (unsigned int)v35 <= 0x23)
              && (v36 = 0x800000041LL, _bittest64(&v36, v35))
              || (unsigned int)(v21 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v21 + 1073741811))
              || v21 == -2147483626
              || v21 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v48 = 0;
            break;
          }
        }
        else
        {
          v22 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v9 = 0;
          v49 = 0;
          v23 = *(_QWORD *)(v22 + 320);
          if ( v23 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
            v24 = *(_QWORD *)(v22 + 320);
            for ( i = *(_QWORD *)(v24 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v9 = 1;
                v49 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
          }
          if ( v9 )
          {
            --v55;
            v38 = *(PVOID **)Entry;
            if ( *((PVOID **)Entry + 1) != &Entry )
              goto LABEL_87;
            if ( v38[1] != Entry )
              goto LABEL_87;
            Entry = *(PVOID *)Entry;
            v38[1] = &Entry;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v39 = *(_QWORD **)(a1 + 112);
            if ( *v39 != a1 + 104 )
              goto LABEL_87;
            *v18 = a1 + 104;
            v18[1] = v39;
            *v39 = v18;
            *(_QWORD *)(a1 + 112) = v18;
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
          v19 = v63;
        }
      }
      if ( !v9 )
      {
        v26 = *(PVOID **)Entry;
        if ( *((PVOID **)Entry + 1) != &Entry || v26[1] != Entry )
          goto LABEL_87;
        Entry = *(PVOID *)Entry;
        v26[1] = &Entry;
        v27 = (PERESOURCE *)v19[4];
        if ( v27 )
          TxfDereferenceTxfFcb(v27, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v19);
      }
    }
    v7 = v55;
  }
  if ( Entry != &Entry )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    v40 = (void *)(a1 + 104);
    v41 = *(void **)(a1 + 104);
    if ( v41 != (void *)(a1 + 104) )
    {
      *p_Entry = v41;
      *(_QWORD *)(*(_QWORD *)v40 + 8LL) = p_Entry;
      **(_QWORD **)(a1 + 112) = &Entry;
      p_Entry = *(PVOID **)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)v40 = v40;
    }
    v42 = Entry;
    if ( *((PVOID **)Entry + 1) != &Entry
      || (*(_QWORD *)v40 = Entry,
          *(_QWORD *)(a1 + 112) = &Entry,
          v42[1] = v40,
          Entry = (PVOID)(a1 + 104),
          v43 = p_Entry,
          *(PVOID **)(a1 + 112) != &Entry)
      || *p_Entry != &Entry )
    {
      __fastfail(3u);
    }
    *p_Entry = v40;
    *(_QWORD *)(a1 + 112) = v43;
    p_Entry = &Entry;
    Entry = &Entry;
  }
  if ( !(_BYTE)v56 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v47 )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    if ( !v8 || (*((_DWORD *)v8 + 99) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v11 )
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
    NtfsCleanupIrpContext((__int64)v8, 0);
  }
  return v48;
}
