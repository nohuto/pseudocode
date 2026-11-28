/*
 * XREFs of TxfDeleteLinks @ 0x1C019CB68
 * Callers:
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x1C019C860 (TxfDelayedRmWorkItem.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002DF70 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0115850 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C016E0F8 (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01759A8 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v7; // r13d
  void *v8; // rax
  __int64 *v9; // rdi
  char v10; // r12
  ULONG_PTR v11; // rax
  char v12; // r15
  PVOID ***v13; // rax
  PVOID **v14; // rcx
  PVOID *v15; // r8
  PVOID ***v16; // rdx
  PVOID ***v17; // rdx
  unsigned int v18; // ecx
  _QWORD *v19; // r14
  _QWORD *v20; // r13
  unsigned int v21; // eax
  int v22; // edx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 i; // rax
  __int64 v27; // rax
  PERESOURCE *v28; // rcx
  PVOID **v29; // rcx
  PVOID **v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // ebx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  __int64 v40; // rcx
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  _QWORD *v44; // r14
  PVOID v45; // rax
  int v47; // [rsp+20h] [rbp-378h]
  int v48; // [rsp+28h] [rbp-370h]
  char v49; // [rsp+41h] [rbp-357h]
  char v50; // [rsp+42h] [rbp-356h]
  char v51; // [rsp+43h] [rbp-355h]
  char v52; // [rsp+44h] [rbp-354h]
  PVOID Entry[2]; // [rsp+48h] [rbp-350h] BYREF
  char v54; // [rsp+58h] [rbp-340h]
  char FileInformation[3]; // [rsp+59h] [rbp-33Fh] BYREF
  int v56; // [rsp+5Ch] [rbp-33Ch]
  unsigned int v57; // [rsp+60h] [rbp-338h]
  unsigned int v58; // [rsp+64h] [rbp-334h]
  HANDLE Handle; // [rsp+68h] [rbp-330h] BYREF
  __int64 *v60; // [rsp+70h] [rbp-328h]
  PFILE_OBJECT FileObject; // [rsp+78h] [rbp-320h]
  __int64 v62; // [rsp+80h] [rbp-318h]
  __int64 *v63; // [rsp+88h] [rbp-310h] BYREF
  _QWORD *v64; // [rsp+90h] [rbp-308h]
  _QWORD *v65; // [rsp+98h] [rbp-300h]
  unsigned __int16 v66; // [rsp+A0h] [rbp-2F8h]
  unsigned __int16 v67; // [rsp+A2h] [rbp-2F6h]
  _BYTE *v68; // [rsp+A8h] [rbp-2F0h]
  _OWORD v69[2]; // [rsp+B0h] [rbp-2E8h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-2C8h]
  __int64 v71[76]; // [rsp+E0h] [rbp-2B8h] BYREF
  _BYTE v72[32]; // [rsp+340h] [rbp-58h] BYREF

  v54 = a3;
  v62 = a1;
  FileInformation[0] = 0;
  Handle = 0LL;
  v7 = 0;
  v56 = 0;
  memset(v69, 0, sizeof(v69));
  v70 = 0LL;
  v8 = memset(v71, 0, 0x258uLL);
  v9 = 0LL;
  v60 = 0LL;
  *(_OWORD *)Entry = 0LL;
  v49 = 0;
  FileObject = 0LL;
  v50 = 0;
  v10 = 0;
  v51 = 0;
  LOBYTE(v8) = 1;
  v57 = (unsigned int)v8;
  v52 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v9 = v71;
    v60 = v71;
    v63 = v71;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v63) )
      *((_WORD *)v63 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v71, *(_QWORD *)(a1 + 16));
    v11 = NtfsInitializeTopLevelIrp((__int64)v69, 3, v71[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v71, v11);
    HIDWORD(v71[1]) |= 0x10001u;
    HIDWORD(v71[53]) |= 0x880008u;
  }
  Entry[1] = Entry;
  Entry[0] = Entry;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v12 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v54
    || (v13 = (PVOID ***)(a1 + 104), *v13 == (PVOID **)v13) )
  {
    v50 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v49 = 1;
    if ( a2 )
    {
      while ( v7 < a2 )
      {
        v14 = *v13;
        if ( *v13 == (PVOID **)v13 )
          break;
        v15 = *v14;
        v16 = (PVOID ***)v14[1];
        if ( (*v14)[1] != v14 )
          goto LABEL_93;
        if ( *v16 != v14 )
          goto LABEL_93;
        *v16 = (PVOID **)v15;
        v15[1] = v16;
        v17 = (PVOID ***)Entry[1];
        if ( *(PVOID **)Entry[1] != Entry )
          goto LABEL_93;
        *v14 = Entry;
        v14[1] = (PVOID *)v17;
        *v17 = v14;
        Entry[1] = v14;
        v56 = ++v7;
      }
      v18 = (unsigned __int8)v57;
      if ( *v13 != (PVOID **)v13 )
        v18 = 0;
      v57 = v18;
      v52 = v18;
    }
    else
    {
      v29 = *v13;
      if ( (*v13)[1] != (PVOID *)v13
        || (Entry[0] = *v13,
            Entry[1] = (PVOID)(a1 + 104),
            v29[1] = Entry,
            *v13 = (PVOID **)Entry,
            v30 = *(PVOID ***)(a1 + 112),
            Entry[1] != v13)
        || *v30 != (PVOID *)v13 )
      {
LABEL_93:
        __fastfail(3u);
      }
      *v30 = Entry;
      Entry[1] = v30;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v13 = (PVOID **)v13;
      v50 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v12 = 0;
    while ( 1 )
    {
      v19 = Entry[0];
      if ( Entry[0] == Entry )
        break;
      v64 = Entry[0];
      v20 = Entry[0];
      v65 = Entry[0];
      if ( !v54 )
      {
        v67 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)Entry[0] + 3, (__int64)v72);
        v66 = v67;
        v68 = v72;
        v21 = TxfOpenByNameInTxfSubdir((__int64)v9, a1, (__int64)v72, v67 >> 1, v47, v48, &Handle);
        v22 = v21;
        v58 = v21;
        if ( (*((_DWORD *)v9 + 107) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            LOWORD(v21) = NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2630246LL);
          v22 = -1072103419;
          v58 = -1072103419;
          v19 = v64;
          v12 = 0;
          v10 = v51;
          LOBYTE(v21) = v52;
          v57 = v21;
        }
        if ( v22 < 0 )
        {
          if ( v22 != -1073741766 && v22 != -1073741772 )
          {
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
                    v34 = v58;
                    if ( NtfsStatusDebugFlags
                      && v58 < 0xFFFFFFED
                      && v58 != -1073741802
                      && v58 + 2147483643 > 1
                      && v58 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((__int64)v9, v58, 2630283LL);
                    }
                    NtfsRaiseStatusInternal((__int64)v9, v34, 0, 0, 2630283LL);
                  }
                }
              }
            }
            if ( v22 == -1073741801
              || (v35 = (unsigned int)(v22 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v22 == -1072037845
              || v22 == -1073741202
              || v22 == -1073741435
              || v22 == -1073741496
              || (v37 = (unsigned int)(v22 + 1073741667), (unsigned int)v37 <= 0x23)
              && (v38 = 0x800000041LL, _bittest64(&v38, v37))
              || (unsigned int)(v22 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v22 + 1073741811))
              || v22 == -2147483626
              || v22 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v50 = 0;
            break;
          }
        }
        else
        {
          v23 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v10 = 0;
          v51 = 0;
          v24 = *(_QWORD *)(v23 + 320);
          if ( v24 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
            v25 = *(_QWORD *)(v23 + 320);
            for ( i = *(_QWORD *)(v25 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v10 = 1;
                v51 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
          }
          if ( v10 )
          {
            --v56;
            v40 = *(_QWORD *)Entry[0];
            if ( *((PVOID **)Entry[0] + 1) != Entry )
              goto LABEL_93;
            if ( *(PVOID *)(v40 + 8) != Entry[0] )
              goto LABEL_93;
            Entry[0] = *(PVOID *)Entry[0];
            *(_QWORD *)(v40 + 8) = Entry;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v41 = *(_QWORD **)(a1 + 112);
            if ( *v41 != a1 + 104 )
              goto LABEL_93;
            *v19 = a1 + 104;
            v19[1] = v41;
            *v41 = v19;
            *(_QWORD *)(a1 + 112) = v19;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v9);
            *((_DWORD *)v9 + 1) |= 0x200u;
            IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
            *((_DWORD *)v9 + 1) &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v9);
          *((_DWORD *)v9 + 1) |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          *((_DWORD *)v9 + 1) &= ~0x200u;
          v20 = v65;
        }
      }
      if ( !v10 )
      {
        v27 = *(_QWORD *)Entry[0];
        if ( *((PVOID **)Entry[0] + 1) != Entry || *(PVOID *)(v27 + 8) != Entry[0] )
          goto LABEL_93;
        Entry[0] = *(PVOID *)Entry[0];
        *(_QWORD *)(v27 + 8) = Entry;
        v28 = (PERESOURCE *)v20[4];
        if ( v28 )
          TxfDereferenceTxfFcb(v28, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v20);
      }
    }
    v7 = v56;
  }
  if ( Entry[0] != Entry )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    v42 = a1 + 104;
    v43 = *(_QWORD *)(a1 + 104);
    if ( v43 != a1 + 104 )
    {
      *(_QWORD *)Entry[1] = v43;
      *(PVOID *)(*(_QWORD *)v42 + 8LL) = Entry[1];
      **(_QWORD **)(a1 + 112) = Entry;
      Entry[1] = *(PVOID *)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)v42 = v42;
    }
    v44 = Entry[0];
    if ( *((PVOID **)Entry[0] + 1) != Entry
      || (*(PVOID *)v42 = Entry[0],
          *(_QWORD *)(a1 + 112) = Entry,
          v44[1] = v42,
          Entry[0] = (PVOID)(a1 + 104),
          v45 = Entry[1],
          *(PVOID **)(a1 + 112) != Entry)
      || *(PVOID **)Entry[1] != Entry )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Entry[1] = v42;
    *(_QWORD *)(a1 + 112) = v45;
    Entry[1] = Entry;
    Entry[0] = Entry;
  }
  if ( !(_BYTE)v57 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v49 )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    if ( !v9 || (*((_DWORD *)v9 + 107) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v12 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v9);
    *((_DWORD *)v9 + 1) |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    *((_DWORD *)v9 + 1) &= ~0x200u;
  }
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v9, 0);
  }
  return v50;
}
