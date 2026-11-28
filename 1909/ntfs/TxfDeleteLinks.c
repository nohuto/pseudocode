/*
 * XREFs of TxfDeleteLinks @ 0x1C01170F4
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0116DF4 (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C001A260 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0116A50 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0116ABC (TxfOpenByNameInTxfSubdir.c)
 *     TxfDereferenceTxfFcb @ 0x1C01187C4 (TxfDereferenceTxfFcb.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v7; // r13d
  _DWORD *v8; // rdi
  char v9; // r12
  ULONG_PTR v10; // rax
  char v11; // r15
  PVOID *v12; // rax
  int v13; // ecx
  _QWORD *v14; // r14
  _QWORD *v15; // r13
  unsigned int v16; // eax
  int v17; // edx
  __int64 v18; // r13
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 i; // rax
  PVOID *v22; // rax
  void *v23; // rcx
  PVOID *v24; // rcx
  PVOID *v25; // r8
  PVOID **v26; // rdx
  PVOID *v27; // rdx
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
  _QWORD *v42; // rcx
  PVOID *v43; // rax
  int v45; // [rsp+20h] [rbp-378h]
  int v46; // [rsp+28h] [rbp-370h]
  char v47; // [rsp+41h] [rbp-357h]
  char v48; // [rsp+42h] [rbp-356h]
  char v49; // [rsp+43h] [rbp-355h]
  char v50; // [rsp+44h] [rbp-354h]
  PVOID Entry; // [rsp+48h] [rbp-350h] BYREF
  PVOID *p_Entry; // [rsp+50h] [rbp-348h]
  char v53; // [rsp+58h] [rbp-340h]
  char FileInformation[3]; // [rsp+59h] [rbp-33Fh] BYREF
  int v55; // [rsp+5Ch] [rbp-33Ch]
  int v56; // [rsp+60h] [rbp-338h]
  unsigned int v57; // [rsp+64h] [rbp-334h]
  HANDLE Handle; // [rsp+68h] [rbp-330h] BYREF
  _DWORD *v59; // [rsp+70h] [rbp-328h]
  __int64 v60; // [rsp+78h] [rbp-320h]
  _DWORD *v61; // [rsp+80h] [rbp-318h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-310h]
  _QWORD *v63; // [rsp+90h] [rbp-308h]
  _QWORD *v64; // [rsp+98h] [rbp-300h]
  unsigned __int16 v65; // [rsp+A0h] [rbp-2F8h]
  unsigned __int16 v66; // [rsp+A2h] [rbp-2F6h]
  _BYTE *v67; // [rsp+A8h] [rbp-2F0h]
  _BYTE v68[48]; // [rsp+B0h] [rbp-2E8h] BYREF
  _DWORD v69[152]; // [rsp+E0h] [rbp-2B8h] BYREF
  _BYTE v70[32]; // [rsp+340h] [rbp-58h] BYREF

  v53 = a3;
  v60 = a1;
  FileInformation[0] = 0;
  Handle = 0LL;
  v7 = 0;
  v55 = 0;
  memset(v68, 0, 0x28uLL);
  memset(v69, 0, 0x258uLL);
  v8 = 0LL;
  v59 = 0LL;
  Entry = 0LL;
  p_Entry = 0LL;
  v47 = 0;
  v48 = 0;
  v9 = 0;
  v49 = 0;
  v56 = 1;
  v50 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v8 = v69;
    v59 = v69;
    v61 = v69;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v61) )
      *((_WORD *)v61 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v69, *(_QWORD *)(a1 + 16));
    v10 = NtfsInitializeTopLevelIrp((ULONG_PTR)v68, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v69, v10);
    v69[3] |= 0x10001u;
    v69[107] |= 0x880008u;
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
        v24 = (PVOID *)*v12;
        if ( *v12 == v12 )
          break;
        v25 = (PVOID *)*v24;
        v26 = (PVOID **)v24[1];
        if ( *((PVOID **)*v24 + 1) != v24 || *v26 != v24 )
          __fastfail(3u);
        *v26 = v25;
        v25[1] = v26;
        v27 = p_Entry;
        if ( *p_Entry != &Entry )
          __fastfail(3u);
        *v24 = &Entry;
        v24[1] = v27;
        *v27 = v24;
        p_Entry = v24;
        v55 = ++v7;
      }
      v13 = (unsigned __int8)v56;
      if ( *v12 != v12 )
        v13 = 0;
      v56 = v13;
      v50 = v13;
    }
    else
    {
      v28 = *v12;
      if ( *((PVOID **)*v12 + 1) != v12 )
        __fastfail(3u);
      Entry = *v12;
      p_Entry = (PVOID *)(a1 + 104);
      v28[1] = &Entry;
      *v12 = &Entry;
      v29 = *(PVOID **)(a1 + 112);
      if ( p_Entry != v12 || *v29 != v12 )
        __fastfail(3u);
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
      v14 = Entry;
      if ( Entry == &Entry )
        break;
      v63 = Entry;
      v15 = Entry;
      v64 = Entry;
      if ( !v53 )
      {
        v66 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)Entry + 3, (__int64)v70);
        v65 = v66;
        v67 = v70;
        v16 = TxfOpenByNameInTxfSubdir((__int64)v8, a1, (__int64)v70, v66 >> 1, v45, v46, &Handle);
        v17 = v16;
        v57 = v16;
        if ( (v8[107] & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2630248LL);
          v17 = -1072103419;
          v57 = -1072103419;
          v11 = 0;
          v9 = v49;
          LOBYTE(v16) = v50;
          v56 = v16;
          v14 = v63;
        }
        if ( v17 < 0 )
        {
          if ( v17 != -1073741766 && v17 != -1073741772 )
          {
            if ( v17 != -1072037841
              && v17 != -1072037845
              && v17 != -1073741202
              && v17 != -1073741435
              && v17 != -1073741496
              && v17 != -1073741632 )
            {
              v30 = (unsigned int)(v17 + 1073741697);
              if ( (unsigned int)v30 > 0x24 || (v31 = 0x1448000001LL, !_bittest64(&v31, v30)) )
              {
                if ( (unsigned int)(v17 + 1073741811) > 0x15 || (v32 = 2098243, !_bittest(&v32, v17 + 1073741811)) )
                {
                  if ( v17 != -2147483626 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v8, v57, 2630285LL);
                    NtfsRaiseStatusInternal((__int64)v8, v57, 0, 0, 2630285LL);
                  }
                }
              }
            }
            if ( v17 == -1073741801
              || (v33 = (unsigned int)(v17 + 1073741697), (unsigned int)v33 <= 0x22)
              && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v17 == -1072037845
              || v17 == -1073741202
              || v17 == -1073741435
              || v17 == -1073741496
              || (v35 = (unsigned int)(v17 + 1073741667), (unsigned int)v35 <= 0x23)
              && (v36 = 0x800000041LL, _bittest64(&v36, v35))
              || (unsigned int)(v17 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v17 + 1073741811))
              || v17 == -2147483626
              || v17 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v48 = 0;
            break;
          }
        }
        else
        {
          v18 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v9 = 0;
          v49 = 0;
          v19 = *(_QWORD *)(v18 + 320);
          if ( v19 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
            v20 = *(_QWORD *)(v18 + 320);
            for ( i = *(_QWORD *)(v20 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v9 = 1;
                v49 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
          }
          if ( v9 )
          {
            --v55;
            v38 = *(PVOID **)Entry;
            if ( *((PVOID **)Entry + 1) != &Entry || v38[1] != Entry )
              __fastfail(3u);
            Entry = *(PVOID *)Entry;
            v38[1] = &Entry;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v39 = *(_QWORD **)(a1 + 112);
            if ( *v39 != a1 + 104 )
              __fastfail(3u);
            *v14 = a1 + 104;
            v14[1] = v39;
            *v39 = v14;
            *(_QWORD *)(a1 + 112) = v14;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v8);
            v8[1] |= 0x200u;
            IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
            v8[1] &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v8);
          v8[1] |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          v8[1] &= ~0x200u;
          v15 = v64;
        }
      }
      if ( !v9 )
      {
        v22 = *(PVOID **)Entry;
        if ( *((PVOID **)Entry + 1) != &Entry || v22[1] != Entry )
          __fastfail(3u);
        Entry = *(PVOID *)Entry;
        v22[1] = &Entry;
        v23 = (void *)v15[4];
        if ( v23 )
          TxfDereferenceTxfFcb(v23);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v15);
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
    if ( *((PVOID **)Entry + 1) != &Entry )
      __fastfail(3u);
    *(_QWORD *)v40 = Entry;
    *(_QWORD *)(a1 + 112) = &Entry;
    v42[1] = v40;
    Entry = (PVOID)(a1 + 104);
    v43 = p_Entry;
    if ( *(PVOID **)(a1 + 112) != &Entry || *p_Entry != &Entry )
      __fastfail(3u);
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
    if ( !v8 || (v8[107] & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v11 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v8);
    v8[1] |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    v8[1] &= ~0x200u;
  }
  if ( v8 )
  {
    v8[3] &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v8, 0);
  }
  return v48;
}
