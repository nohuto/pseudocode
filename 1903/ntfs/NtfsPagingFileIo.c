/*
 * XREFs of NtfsPagingFileIo @ 0x1C002EC40
 * Callers:
 *     NtfsFsdWrite @ 0x1C000C2D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016290 (NtfsFsdRead.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C001CC58 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     McTemplateK0ixqzr2 @ 0x1C0043024 (McTemplateK0ixqzr2.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0044594 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C00447DC (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0044C18 (NtfsPagingFileIoWithNoAllocation.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  struct _MDL *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  SIZE_T v8; // r12
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v10; // r14d
  unsigned int v11; // edi
  unsigned int v12; // ebx
  PEPROCESS ThreadProcess; // rax
  unsigned int v14; // ebx
  char v15; // cl
  __int64 v16; // rdi
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  PVOID v21; // rdi
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  bool v25; // zf
  char v26; // al
  __int64 v27; // rbx
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v32; // rcx
  PVOID PoolWithTag; // rax
  int v34; // edx
  struct _MDL *Mdl; // rax
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // ecx
  int v39; // r8d
  void *v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rsi
  __int64 v45; // rax
  __int64 v46; // r8
  ULONG v47; // ecx
  __int64 AssociatedIrp; // rax
  _IRP *v49; // rdx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  char v52; // bl
  __int64 *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rax
  struct _MDL *v56; // rax
  struct _MDL *v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  char v61; // al
  char v62; // al
  int v63; // ecx
  int v64; // ecx
  int v65; // r8d
  void *v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rcx
  _IRP *v69; // rbx
  __int64 v70; // rax
  struct _MDL *v71; // rcx
  unsigned int v72; // [rsp+40h] [rbp-C8h]
  __int128 v73; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v74; // [rsp+60h] [rbp-A8h]
  int v75; // [rsp+64h] [rbp-A4h]
  PVOID P; // [rsp+68h] [rbp-A0h]
  __int64 v77; // [rsp+70h] [rbp-98h]
  int v78[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v79; // [rsp+80h] [rbp-88h]
  __int64 v80; // [rsp+88h] [rbp-80h]
  int v81[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v82; // [rsp+98h] [rbp-70h]
  __int64 v83; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE Event[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v85; // [rsp+C8h] [rbp-40h]
  ULONG Length; // [rsp+110h] [rbp+8h]
  char Lengtha; // [rsp+110h] [rbp+8h]
  ULONG Lengthb; // [rsp+110h] [rbp+8h]
  __int64 v89; // [rsp+118h] [rbp+10h]
  __int64 v90; // [rsp+120h] [rbp+18h] BYREF
  __int64 v91; // [rsp+128h] [rbp+20h]

  v77 = *(_QWORD *)(a2 + 176);
  v4 = v77;
  v5 = 0LL;
  v79 = 0LL;
  v80 = *(_QWORD *)(a1 + 8);
  v73 = 0LL;
  v91 = 0LL;
  v82 = 0LL;
  memset(Event, 0, sizeof(Event));
  P = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v77 + 248) + 16LL) + 48LL) &= ~2u;
  v6 = *(_QWORD *)(a1 + 184);
  v7 = *(_QWORD *)(v6 + 24);
  v90 = v7;
  v8 = *(unsigned int *)(v6 + 8);
  if ( !(_DWORD)v8 )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, 0, 1u, 1);
    return;
  }
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = *(_BYTE *)v6 == 4;
    LOBYTE(v5) = *(_BYTE *)v6 != 4;
    v11 = *(_DWORD *)(v6 + 8);
    if ( *(_BYTE *)v6 != 4 )
      v11 = 0;
    v12 = 0;
    if ( *(_BYTE *)v6 != 4 )
      v12 = *(_DWORD *)(v6 + 8);
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v12, v11, (unsigned int)v5, v10, 0);
    v5 = (struct _MDL *)v79;
    v91 = v82;
    v7 = v90;
    v4 = v77;
  }
  v14 = 0;
  Length = v7 & *(_DWORD *)(v4 + 480);
  v15 = *(_BYTE *)(v4 + 488);
  v79 = (__int64)(v7 + v8 + *(unsigned int *)(v4 + 480)) >> v15;
  v16 = v7 >> v15;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v16, (LONGLONG *)v81, (LONGLONG *)v78, 0LL, 0LL, 0LL, 0LL, v72) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &Context.Logger);
    }
    KeBugCheckEx(0x24u, 0xAF000C09CAuLL, v16, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v77 = Length + (*(_QWORD *)v81 << *(_BYTE *)(v4 + 488));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v8;
  v89 = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v32 = v91;
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v32 = 2LL;
    v91 = v32;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
    v17 = v91;
    *(_DWORD *)&Event[24] = v91;
    v18 = (_BYTE *)v89;
    if ( *(_BYTE *)v89 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4446744Eu);
      P = PoolWithTag;
      v34 = a2;
      if ( !PoolWithTag )
        goto LABEL_43;
      NtfsEncryptPagingFileBuffer(v4, a2, a1, v90, 0, v8, 0, (__int64)PoolWithTag);
      v17 = v91;
      v18 = (_BYTE *)v89;
    }
  }
  else
  {
    v17 = v91;
    v18 = (_BYTE *)v89;
  }
  v19 = *(_QWORD *)v78;
  v20 = v79;
  if ( *(_QWORD *)v78 + v16 >= v79 )
  {
    if ( *(_QWORD *)(a2 + 488) && *v18 == 4 )
    {
      v21 = P;
      if ( *(int *)(a2 + 184) >= 0 )
      {
        Mdl = IoAllocateMdl(P, v8, 0, 0, 0LL);
        v5 = Mdl;
        if ( Mdl )
        {
          MmBuildMdlForNonPagedPool(Mdl);
          *(_QWORD *)(a1 + 8) = v5;
          goto LABEL_15;
        }
        ExFreePoolWithTag(P, 0);
        v34 = a2;
LABEL_43:
        NtfsPagingFileIoWithNoAllocation(a1, v34);
        return;
      }
    }
    else
    {
      v21 = P;
    }
LABEL_15:
    v22 = v77;
    *(_QWORD *)(v89 + 24) = v77;
    *(_DWORD *)(v89 + 16) = v90;
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
    {
      v36 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v36 - 16) = &NtfsSyncPagingFileCompletionRoutine;
      *(_QWORD *)(v36 - 8) = Event;
      *(_BYTE *)(v36 - 69) = -32;
    }
    else
    {
      v23 = *(_DWORD *)(v4 + 4);
      v24 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v24 - 16) = NtfsPagingFileCompletionRoutine;
      *(_QWORD *)(v24 - 8) = v91;
      v25 = (v23 & 0x40) == 0;
      v26 = 0;
      if ( v25 )
        v26 = 64;
      *(_BYTE *)(v24 - 69) = v26 | 0xA0;
    }
    v27 = *(_QWORD *)(a1 + 184);
    *(_BYTE *)(v27 - 70) |= 2u;
    *(_BYTE *)(v27 - 72) = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v27 - 64) = v8;
    *(_QWORD *)(v27 - 48) = v22;
    Lengtha = *(_BYTE *)(v27 - 72);
    v28 = *(_DWORD *)(a2 + 184);
    if ( v28 >= 0 )
      goto LABEL_20;
    if ( *(_DWORD *)(a2 + 240) != 128 )
      goto LABEL_20;
    v37 = *(_QWORD *)(a2 + 488);
    if ( !v37 )
      goto LABEL_20;
    if ( (v28 & 0x6000000) != 0
      && ((v28 & 0x2000000) == 0 || *(_QWORD *)(a2 + 592) <= v90)
      && ((v28 & 0x4000000) == 0 || *(_QWORD *)(a2 + 592) > v90) )
    {
      goto LABEL_20;
    }
    if ( !qword_1C008F2F0 )
      goto LABEL_20;
    qword_1C008F2F0(&v90, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 364LL), v37, a1);
    if ( *(_BYTE *)(v27 - 72) == 4 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
      {
        v40 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_63:
        McTemplateK0ixqzr2(
          v38,
          (_DWORD)v40,
          v39,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 440LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
      }
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    {
      v40 = &EFS_OFFLOADING_READ_FILE;
      goto LABEL_63;
    }
LABEL_20:
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    NtfsCallStorageDriver(*(_QWORD *)(v4 + 224), a1, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
    if ( NtfsDiskAccountingEnabled )
    {
      v29 = (unsigned int)v8;
      if ( Lengtha != 4 )
        v29 = 0LL;
      v30 = 0LL;
      if ( Lengtha != 4 )
        v30 = (unsigned int)v8;
      FsRtlUpdateDiskCounters(v30, v29);
    }
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
    {
      KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
      if ( v21 )
      {
        IoFreeMdl(v5);
        ExFreePoolWithTag(v21, 0);
        v41 = v80;
      }
      else
      {
        v41 = v80;
        NtfsDecryptPagingFileBuffer(v4, a2, v80, v90, v8);
      }
      *(_QWORD *)(a1 + 8) = v41;
      IofCompleteRequest((PIRP)a1, 1);
    }
    return;
  }
  *((_QWORD *)&v73 + 1) = &v73;
  *(_QWORD *)&v73 = &v73;
  v75 = 0;
  v91 = v17 | 1;
  v82 = v17 | 1;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    v42 = *(_QWORD *)(a1 + 184);
    *(_OWORD *)(v42 - 72) = *(_OWORD *)v42;
    *(_OWORD *)(v42 - 56) = *(_OWORD *)(v42 + 16);
    *(_OWORD *)(v42 - 40) = *(_OWORD *)(v42 + 32);
    *(_QWORD *)(v42 - 24) = *(_QWORD *)(v42 + 48);
    *(_BYTE *)(v42 - 69) = 0;
    v43 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)(v43 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v43 - 8) = Event;
    *(_BYTE *)(v43 - 69) = 0;
    *(_BYTE *)(v43 - 69) = 64;
    *(_BYTE *)(v43 - 69) = -64;
    *(_BYTE *)(v43 - 69) = -32;
    --*(_BYTE *)(a1 + 67);
    *(_QWORD *)(a1 + 184) -= 72LL;
    v19 = *(_QWORD *)v78;
  }
  v44 = v77;
  while ( 1 )
  {
    v45 = v19 + v16;
    v46 = ((_DWORD)v19 << *(_DWORD *)(v4 + 488)) - Length;
    v47 = v8 - v14;
    if ( v45 < v20 )
      v47 = v46;
    Lengthb = v47;
    LOBYTE(v46) = *(_BYTE *)(*(_QWORD *)(v4 + 224) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v46);
    v49 = (_IRP *)AssociatedIrp;
    v77 = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v50 = (_QWORD *)(AssociatedIrp + 168);
    v51 = (_QWORD *)*((_QWORD *)&v73 + 1);
    if ( **((__int128 ***)&v73 + 1) != &v73 )
      __fastfail(3u);
    *v50 = &v73;
    v50[1] = v51;
    *v51 = v50;
    *((_QWORD *)&v73 + 1) = v50;
    if ( *(_QWORD *)(a2 + 488) && *(_BYTE *)v89 == 4 && *(int *)(a2 + 184) >= 0 )
    {
      v56 = IoAllocateMdl((char *)P + v14, Lengthb, 0, 0, v49);
      if ( !v56 )
        break;
      MmBuildMdlForNonPagedPool(v56);
    }
    else
    {
      v57 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v14), Lengthb, 0, 0, v49);
      if ( !v57 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v57, (PVOID)(*(_QWORD *)(a1 + 112) + v14), Lengthb);
    }
    v83 = v16 << *(_BYTE *)(v4 + 488);
    ++v75;
    v58 = v77;
    --*(_BYTE *)(v77 + 67);
    *(_QWORD *)(v58 + 184) -= 72LL;
    v59 = *(_QWORD *)(v58 + 184);
    *(_BYTE *)v59 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v59 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v59 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    *(_DWORD *)(v59 + 8) = Lengthb;
    *(_QWORD *)(v59 + 24) = v44;
    *(_DWORD *)(v59 + 16) = v83;
    LOBYTE(v59) = (*(_DWORD *)(v4 + 4) & 0x40) == 0;
    v60 = *(_QWORD *)(v58 + 184);
    *(_QWORD *)(v60 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v60 - 8) = v91;
    *(_BYTE *)(v60 - 69) = 0;
    v61 = 0;
    if ( (_BYTE)v59 )
    {
      *(_BYTE *)(v60 - 69) = 64;
      v61 = 64;
    }
    v62 = v61 | 0x80;
    *(_BYTE *)(v60 - 69) = v62;
    *(_BYTE *)(v60 - 69) = v62 | 0x20;
    v89 = *(_QWORD *)(v58 + 184) - 72LL;
    *(_BYTE *)v89 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v89 + 8) = Lengthb;
    *(_QWORD *)(v89 + 24) = v44;
    *(_BYTE *)(v89 + 2) |= 2u;
    v63 = *(_DWORD *)(a2 + 184);
    if ( v63 < 0
      && *(_DWORD *)(a2 + 240) == 128
      && *(_QWORD *)(a2 + 488)
      && ((v63 & 0x6000000) == 0
       || (v63 & 0x2000000) != 0 && *(_QWORD *)(a2 + 592) > v90
       || (v63 & 0x4000000) != 0 && *(_QWORD *)(a2 + 592) <= v90)
      && qword_1C008F2F0 )
    {
      qword_1C008F2F0(
        &v83,
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 364LL),
        *(_QWORD *)(a2 + 488),
        v58);
      if ( *(_BYTE *)v89 == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_110;
        v66 = &EFS_OFFLOADING_WRITE_FILE;
      }
      else
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_110;
        v66 = &EFS_OFFLOADING_READ_FILE;
      }
      McTemplateK0ixqzr2(
        v64,
        (_DWORD)v66,
        v65,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 440LL),
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
    }
LABEL_110:
    v14 += Lengthb;
    v74 = v14;
    Length = 0;
    v16 += *(_QWORD *)v78;
    v85 = v16;
    if ( v14 == (_DWORD)v8 )
      goto LABEL_80;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v16, (LONGLONG *)v81, (LONGLONG *)v78, 0LL, 0LL, 0LL, 0LL, v72) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &Context.Logger);
      }
      KeBugCheckEx(0x24u, 0xB0000C0BD1uLL, v16, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v44 = *(_QWORD *)v81 << *(_BYTE *)(v4 + 488);
    v19 = *(_QWORD *)v78;
    v20 = v79;
  }
  v14 = 0;
  v74 = 0;
LABEL_80:
  if ( v14 != (_DWORD)v8 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2);
    goto LABEL_130;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = v75;
  v52 = **(_BYTE **)(a1 + 184);
  while ( 1 )
  {
    v53 = (__int64 *)v73;
    if ( (__int128 *)v73 == &v73 )
      break;
    v54 = v73 - 168;
    v55 = *(_QWORD *)v73;
    if ( *(__int128 **)(v73 + 8) != &v73 || *(_QWORD *)(v55 + 8) != (_QWORD)v73 )
      __fastfail(3u);
    *(_QWORD *)&v73 = *(_QWORD *)v73;
    *(_QWORD *)(v55 + 8) = &v73;
    NtfsCallStorageDriver(*(_QWORD *)(v4 + 224), v54, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v67 = (unsigned int)v8;
    if ( v52 != 4 )
      v67 = 0LL;
    v68 = 0LL;
    if ( v52 != 4 )
      v68 = (unsigned int)v8;
    FsRtlUpdateDiskCounters(v68, v67);
    v53 = (__int64 *)v73;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
    if ( P )
      ExFreePoolWithTag(P, 0);
    else
      NtfsDecryptPagingFileBuffer(v4, a2, v80, v90, v8);
    IofCompleteRequest((PIRP)a1, 1);
LABEL_130:
    v53 = (__int64 *)v73;
  }
  while ( v53 != (__int64 *)&v73 )
  {
    v69 = (_IRP *)(v53 - 21);
    v70 = *v53;
    if ( (__int128 *)v53[1] != &v73 || *(__int64 **)(v70 + 8) != v53 )
      __fastfail(3u);
    *(_QWORD *)&v73 = *v53;
    *(_QWORD *)(v70 + 8) = &v73;
    v71 = (struct _MDL *)*((_QWORD *)v69 + 1);
    if ( v71 )
    {
      IoFreeMdl(v71);
      *((_QWORD *)v69 + 1) = 0LL;
    }
    IoFreeIrp(v69);
    v53 = (__int64 *)v73;
  }
}
