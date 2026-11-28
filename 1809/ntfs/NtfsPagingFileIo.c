/*
 * XREFs of NtfsPagingFileIo @ 0x1C00303F0
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     McTemplateK0ixqzr2 @ 0x1C00411FC (McTemplateK0ixqzr2.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0042638 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C004287C (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0042CB4 (NtfsPagingFileIoWithNoAllocation.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r9
  struct _MDL *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  SIZE_T v9; // r12
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v11; // r14d
  unsigned int v12; // edi
  unsigned int v13; // ebx
  PEPROCESS ThreadProcess; // rax
  unsigned int v15; // ebx
  char v16; // cl
  __int64 v17; // rdi
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  PVOID v22; // rdi
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  char v26; // cl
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
  __int64 ***v50; // rax
  __int64 **v51; // rcx
  struct _MDL *v52; // rax
  char v53; // bl
  __int64 *v54; // rcx
  __int64 v55; // rdx
  __int64 *v56; // rax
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
  __int64 *v70; // rax
  struct _MDL *v71; // rcx
  unsigned int v72; // [rsp+40h] [rbp-C8h]
  __int64 *v73; // [rsp+50h] [rbp-B8h] BYREF
  __int64 **v74; // [rsp+58h] [rbp-B0h]
  unsigned int v75; // [rsp+60h] [rbp-A8h]
  int v76; // [rsp+64h] [rbp-A4h]
  PVOID P; // [rsp+68h] [rbp-A0h]
  __int64 v78; // [rsp+70h] [rbp-98h]
  int v79[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v80; // [rsp+80h] [rbp-88h]
  __int64 v81; // [rsp+88h] [rbp-80h]
  int v82[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v83; // [rsp+98h] [rbp-70h]
  __int64 v84; // [rsp+A0h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+A8h] [rbp-60h] BYREF
  int v86; // [rsp+C0h] [rbp-48h]
  __int64 v87; // [rsp+C8h] [rbp-40h]
  ULONG Length; // [rsp+110h] [rbp+8h]
  char Lengtha; // [rsp+110h] [rbp+8h]
  ULONG Lengthb; // [rsp+110h] [rbp+8h]
  __int64 v91; // [rsp+118h] [rbp+10h]
  __int64 v92; // [rsp+120h] [rbp+18h] BYREF
  __int64 v93; // [rsp+128h] [rbp+20h]

  v78 = *(_QWORD *)(a2 + 176);
  v4 = v78;
  v5 = 0LL;
  v6 = 0LL;
  v80 = 0LL;
  v81 = *(_QWORD *)(a1 + 8);
  v93 = 0LL;
  v83 = 0LL;
  P = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 240) + 16LL) + 48LL) &= ~2u;
  v7 = *(_QWORD *)(a1 + 184);
  v8 = *(_QWORD *)(v7 + 24);
  v92 = v8;
  v9 = *(unsigned int *)(v7 + 8);
  if ( !(_DWORD)v9 )
  {
    *(_BYTE *)(v7 + 3) |= 1u;
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, 0, v5, 1);
    return;
  }
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v11 = *(_BYTE *)v7 == 4;
    LOBYTE(v6) = *(_BYTE *)v7 != 4;
    v12 = *(_DWORD *)(v7 + 8);
    if ( *(_BYTE *)v7 != 4 )
      v12 = 0;
    v13 = 0;
    if ( *(_BYTE *)v7 != 4 )
      v13 = *(_DWORD *)(v7 + 8);
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v13, v12, (unsigned int)v6, v11, 0);
    v6 = (struct _MDL *)v80;
    v93 = v83;
    v8 = v92;
    v4 = v78;
  }
  v15 = 0;
  Length = v8 & *(_DWORD *)(v4 + 472);
  v16 = *(_BYTE *)(v4 + 480);
  v80 = (__int64)(v8 + v9 + *(unsigned int *)(v4 + 472)) >> v16;
  v17 = v8 >> v16;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v82, (LONGLONG *)v79, 0LL, 0LL, 0LL, 0LL, v72) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids);
    }
    KeBugCheckEx(0x24u, 0xAF000C09C2uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v78 = Length + (*(_QWORD *)v82 << *(_BYTE *)(v4 + 480));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v9;
  v91 = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v32 = v93;
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v32 = 2LL;
    v93 = v32;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v18 = v93;
    v86 = v93;
    v19 = (_BYTE *)v91;
    if ( *(_BYTE *)v91 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x4446744Eu);
      P = PoolWithTag;
      v34 = a2;
      if ( !PoolWithTag )
        goto LABEL_43;
      NtfsEncryptPagingFileBuffer(v4, a2, a1, v92, 0, v9, 0, (__int64)PoolWithTag);
      v18 = v93;
      v19 = (_BYTE *)v91;
    }
  }
  else
  {
    v18 = v93;
    v19 = (_BYTE *)v91;
  }
  v20 = *(_QWORD *)v79;
  v21 = v80;
  if ( *(_QWORD *)v79 + v17 >= v80 )
  {
    if ( *(_QWORD *)(a2 + 488) && *v19 == 4 )
    {
      v22 = P;
      if ( *(int *)(a2 + 184) >= 0 )
      {
        Mdl = IoAllocateMdl(P, v9, 0, 0, 0LL);
        v6 = Mdl;
        if ( Mdl )
        {
          MmBuildMdlForNonPagedPool(Mdl);
          *(_QWORD *)(a1 + 8) = v6;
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
      v22 = P;
    }
LABEL_15:
    v23 = v78;
    *(_QWORD *)(v91 + 24) = v78;
    *(_DWORD *)(v91 + 16) = v92;
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
    {
      v36 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v36 - 16) = &NtfsSyncPagingFileCompletionRoutine;
      *(_QWORD *)(v36 - 8) = &Event;
      *(_BYTE *)(v36 - 69) = -32;
    }
    else
    {
      v24 = *(_DWORD *)(v4 + 4);
      v25 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v25 - 16) = NtfsPagingFileCompletionRoutine;
      *(_QWORD *)(v25 - 8) = v93;
      *(_BYTE *)(v25 - 69) = 0;
      v26 = 0;
      if ( (v24 & 0x40) == 0 )
      {
        *(_BYTE *)(v25 - 69) = 64;
        v26 = 64;
      }
      *(_BYTE *)(v25 - 69) = v26 | 0xA0;
    }
    v27 = *(_QWORD *)(a1 + 184);
    *(_BYTE *)(v27 - 70) |= 2u;
    *(_BYTE *)(v27 - 72) = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v27 - 64) = v9;
    *(_QWORD *)(v27 - 48) = v23;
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
      && ((v28 & 0x2000000) == 0 || *(_QWORD *)(a2 + 592) <= v92)
      && ((v28 & 0x4000000) == 0 || *(_QWORD *)(a2 + 592) > v92) )
    {
      goto LABEL_20;
    }
    if ( !qword_1C00903F0 )
      goto LABEL_20;
    qword_1C00903F0(&v92, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 356LL), v37, a1);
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
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 432LL),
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
    NtfsCallStorageDriver(*(_QWORD *)(v4 + 216), a1, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
    if ( NtfsDiskAccountingEnabled )
    {
      v29 = (unsigned int)v9;
      if ( Lengtha != 4 )
        v29 = 0LL;
      v30 = 0LL;
      if ( Lengtha != 4 )
        v30 = (unsigned int)v9;
      FsRtlUpdateDiskCounters(v30, v29);
    }
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      if ( v22 )
      {
        IoFreeMdl(v6);
        ExFreePoolWithTag(v22, 0);
        v41 = v81;
      }
      else
      {
        v41 = v81;
        NtfsDecryptPagingFileBuffer(v4, a2, v81, v92, v9);
      }
      *(_QWORD *)(a1 + 8) = v41;
      IofCompleteRequest((PIRP)a1, 1);
    }
    return;
  }
  v74 = &v73;
  v73 = (__int64 *)&v73;
  v76 = 0;
  v93 = v18 | 1;
  v83 = v18 | 1;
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
    *(_QWORD *)(v43 - 8) = &Event;
    *(_BYTE *)(v43 - 69) = 0;
    *(_BYTE *)(v43 - 69) = 64;
    *(_BYTE *)(v43 - 69) = -64;
    *(_BYTE *)(v43 - 69) = -32;
    --*(_BYTE *)(a1 + 67);
    *(_QWORD *)(a1 + 184) -= 72LL;
    v20 = *(_QWORD *)v79;
  }
  v44 = v78;
  while ( 1 )
  {
    v45 = v20 + v17;
    v46 = ((_DWORD)v20 << *(_DWORD *)(v4 + 480)) - Length;
    v47 = v9 - v15;
    if ( v45 < v21 )
      v47 = v46;
    Lengthb = v47;
    LOBYTE(v46) = *(_BYTE *)(*(_QWORD *)(v4 + 216) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v46);
    v49 = (_IRP *)AssociatedIrp;
    v78 = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v50 = (__int64 ***)(AssociatedIrp + 168);
    v51 = v74;
    if ( *v74 != (__int64 *)&v73 )
LABEL_132:
      __fastfail(3u);
    *v50 = &v73;
    v50[1] = v51;
    *v51 = (__int64 *)v50;
    v74 = (__int64 **)v50;
    if ( *(_QWORD *)(a2 + 488) && *(_BYTE *)v91 == 4 && *(int *)(a2 + 184) >= 0 )
    {
      v52 = IoAllocateMdl((char *)P + v15, Lengthb, 0, 0, v49);
      if ( !v52 )
        break;
      MmBuildMdlForNonPagedPool(v52);
    }
    else
    {
      v57 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v15), Lengthb, 0, 0, v49);
      if ( !v57 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v57, (PVOID)(*(_QWORD *)(a1 + 112) + v15), Lengthb);
    }
    v84 = v17 << *(_BYTE *)(v4 + 480);
    ++v76;
    v58 = v78;
    --*(_BYTE *)(v78 + 67);
    *(_QWORD *)(v58 + 184) -= 72LL;
    v59 = *(_QWORD *)(v58 + 184);
    *(_BYTE *)v59 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v59 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v59 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    *(_DWORD *)(v59 + 8) = Lengthb;
    *(_QWORD *)(v59 + 24) = v44;
    *(_DWORD *)(v59 + 16) = v84;
    LOBYTE(v59) = (*(_DWORD *)(v4 + 4) & 0x40) == 0;
    v60 = *(_QWORD *)(v58 + 184);
    *(_QWORD *)(v60 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v60 - 8) = v93;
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
    v91 = *(_QWORD *)(v58 + 184) - 72LL;
    *(_BYTE *)v91 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v91 + 8) = Lengthb;
    *(_QWORD *)(v91 + 24) = v44;
    *(_BYTE *)(v91 + 2) |= 2u;
    v63 = *(_DWORD *)(a2 + 184);
    if ( v63 < 0
      && *(_DWORD *)(a2 + 240) == 128
      && *(_QWORD *)(a2 + 488)
      && ((v63 & 0x6000000) == 0
       || (v63 & 0x2000000) != 0 && *(_QWORD *)(a2 + 592) > v92
       || (v63 & 0x4000000) != 0 && *(_QWORD *)(a2 + 592) <= v92)
      && qword_1C00903F0 )
    {
      qword_1C00903F0(
        &v84,
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 356LL),
        *(_QWORD *)(a2 + 488),
        v58);
      if ( *(_BYTE *)v91 == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_109;
        v66 = &EFS_OFFLOADING_WRITE_FILE;
      }
      else
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_109;
        v66 = &EFS_OFFLOADING_READ_FILE;
      }
      McTemplateK0ixqzr2(
        v64,
        (_DWORD)v66,
        v65,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 432LL),
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
    }
LABEL_109:
    v15 += Lengthb;
    v75 = v15;
    Length = 0;
    v17 += *(_QWORD *)v79;
    v87 = v17;
    if ( v15 == (_DWORD)v9 )
      goto LABEL_84;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v82, (LONGLONG *)v79, 0LL, 0LL, 0LL, 0LL, v72) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xB0000C0BC9uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v44 = *(_QWORD *)v82 << *(_BYTE *)(v4 + 480);
    v20 = *(_QWORD *)v79;
    v21 = v80;
  }
  v15 = 0;
  v75 = 0;
LABEL_84:
  if ( v15 != (_DWORD)v9 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2);
    goto LABEL_128;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = v76;
  v53 = **(_BYTE **)(a1 + 184);
  while ( 1 )
  {
    v54 = v73;
    if ( v73 == (__int64 *)&v73 )
      break;
    v55 = (__int64)(v73 - 21);
    v56 = (__int64 *)*v73;
    if ( (__int64 **)v73[1] != &v73 || (__int64 *)v56[1] != v73 )
      goto LABEL_132;
    v73 = (__int64 *)*v73;
    v56[1] = (__int64)&v73;
    NtfsCallStorageDriver(*(_QWORD *)(v4 + 216), v55, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v67 = (unsigned int)v9;
    if ( v53 != 4 )
      v67 = 0LL;
    v68 = 0LL;
    if ( v53 != 4 )
      v68 = (unsigned int)v9;
    FsRtlUpdateDiskCounters(v68, v67);
    v54 = v73;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( P )
      ExFreePoolWithTag(P, 0);
    else
      NtfsDecryptPagingFileBuffer(v4, a2, v81, v92, v9);
    IofCompleteRequest((PIRP)a1, 1);
LABEL_128:
    v54 = v73;
  }
  while ( v54 != (__int64 *)&v73 )
  {
    v69 = (_IRP *)(v54 - 21);
    v70 = (__int64 *)*v54;
    if ( (__int64 **)v54[1] != &v73 || (__int64 *)v70[1] != v54 )
      __fastfail(3u);
    v73 = (__int64 *)*v54;
    v70[1] = (__int64)&v73;
    v71 = (struct _MDL *)*((_QWORD *)v69 + 1);
    if ( v71 )
    {
      IoFreeMdl(v71);
      *((_QWORD *)v69 + 1) = 0LL;
    }
    IoFreeIrp(v69);
    v54 = v73;
  }
}
