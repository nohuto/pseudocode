/*
 * XREFs of LfsWriteRestartArea @ 0x1C00B8484
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     LfsWrite @ 0x1C00C60D0 (LfsWrite.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F064 (LfsReleaseLch.c)
 *     LfsFlushHeadOfTheLog @ 0x1C0010794 (LfsFlushHeadOfTheLog.c)
 *     LfsFlushLfcbPriv @ 0x1C0024ED0 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     LfsSetBaseLsnPriv @ 0x1C00B8310 (LfsSetBaseLsnPriv.c)
 *     LfsWriteLfsRestart @ 0x1C00B90B4 (LfsWriteLfsRestart.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C65D0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsPinOrMapData @ 0x1C011A364 (LfsPinOrMapData.c)
 *     LfsDeallocateLbcb @ 0x1C01457A4 (LfsDeallocateLbcb.c)
 *     LfsFlushLogPages @ 0x1C015B12C (LfsFlushLogPages.c)
 *     LfsClearLogFile @ 0x1C0257778 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0257BF8 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 v6; // r15
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rbx
  _DWORD *v10; // r12
  __int64 v11; // r13
  __int64 v12; // rdx
  _QWORD *v13; // r14
  __int16 v14; // ax
  _QWORD *v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rdx
  LARGE_INTEGER *v18; // r14
  NTSTATUS Status; // r15d
  _QWORD *v20; // rdi
  _QWORD *v21; // rcx
  __int64 v22; // rsi
  int v23; // ecx
  LARGE_INTEGER v24; // rdi
  __int64 v25; // r8
  unsigned int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // esi
  size_t v31; // r8
  LARGE_INTEGER *v32; // rdi
  LARGE_INTEGER *v33; // rdx
  char *v34; // rcx
  LARGE_INTEGER v35; // rdi
  int v36; // eax
  unsigned int *v37; // r14
  _QWORD *v38; // rdx
  _QWORD *v39; // r15
  __int64 v40; // rbx
  __int64 v41; // rax
  bool v42; // cl
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  _QWORD *v47; // rdx
  _QWORD *v48; // r8
  __int64 v49; // rbx
  __int64 v50; // rax
  bool v51; // cl
  __int64 v52; // rcx
  int v53; // edx
  unsigned int v54; // edx
  unsigned int v55; // r8d
  int v56; // eax
  char *v57; // r15
  int v58; // edx
  unsigned __int16 v59; // cx
  unsigned __int16 v60; // ax
  unsigned __int16 v61; // r13
  unsigned int v62; // r9d
  char *v63; // rcx
  unsigned __int16 i; // dx
  unsigned int v65; // edx
  unsigned int v66; // ecx
  int v67; // r8d
  __int64 v68; // r12
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // rdx
  _QWORD *v73; // rcx
  size_t v74; // r8
  __int64 v75; // rcx
  unsigned int v76; // esi
  unsigned __int64 v77; // rdi
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // r8
  unsigned __int64 v80; // rdi
  unsigned __int64 v81; // r8
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // rdi
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // r9
  int Timeout; // [rsp+20h] [rbp-128h]
  int v88; // [rsp+28h] [rbp-120h]
  _BYTE v89[4]; // [rsp+64h] [rbp-E4h] BYREF
  NTSTATUS v90; // [rsp+68h] [rbp-E0h] BYREF
  LARGE_INTEGER v91; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v94; // [rsp+88h] [rbp-C0h]
  __int64 v95; // [rsp+90h] [rbp-B8h]
  _BYTE v96[4]; // [rsp+98h] [rbp-B0h] BYREF
  unsigned int v97; // [rsp+9Ch] [rbp-ACh]
  LARGE_INTEGER v98; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v99; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v100; // [rsp+B0h] [rbp-98h]
  _IO_STATUS_BLOCK v101; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v102; // [rsp+C8h] [rbp-80h]
  char *v103; // [rsp+D0h] [rbp-78h]
  char *v104; // [rsp+D8h] [rbp-70h]
  __int64 v105; // [rsp+E0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+E8h] [rbp-60h] BYREF
  _QWORD *v107; // [rsp+100h] [rbp-48h]
  char v111; // [rsp+168h] [rbp+20h]

  v111 = a4;
  v6 = a1;
  v99 = 0LL;
  v100 = 0LL;
  Bcb = 0LL;
  v7 = a4 & 1;
  v105 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(v6 + 24);
  v95 = v8;
  v9 = v8;
  v94 = v8;
  v10 = (_DWORD *)(v8 + 428);
  if ( (*(_DWORD *)(v8 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v111 &= 0xF9u;
  v11 = v8 + 200;
  v12 = *(_QWORD *)(v8 + 200);
  if ( *(_WORD *)(v6 + 34) >= *(_WORD *)(v12 + 8)
    || (v13 = (_QWORD *)(v8 + 208),
        *(_WORD *)(v6 + 32) != *(_WORD *)(*(unsigned int *)(v6 + 48) + *(_QWORD *)(v8 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  v14 = *(_WORD *)(v12 + 14);
  if ( (v14 & 2) == 0 || v7 )
    goto LABEL_7;
  *(_WORD *)(v12 + 14) = v14 & 0xFFFD;
  if ( !LfsForceUpgrade || (*v10 & 0x30000) != 0x10000 )
  {
    v9 = v94;
    goto LABEL_70;
  }
  v9 = v94;
  if ( *(_DWORD *)(v94 + 422) != 65537 )
    goto LABEL_70;
  *(_DWORD *)(v94 + 422) = 2;
  if ( (*v10 & 2) != 0 )
    *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
  v47 = (_QWORD *)(v9 + 64);
  v48 = (_QWORD *)(v9 + 56);
  if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
  {
    v49 = v9 + 144;
    v50 = *(_QWORD *)v49;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v51 = v50 == v49;
    if ( v50 == v49 )
    {
      v9 = v94;
    }
    else
    {
      v52 = *(_QWORD *)(*(_QWORD *)v49 + 16LL) + *(unsigned int *)(*(_QWORD *)v49 + 24LL);
      v9 = v94;
      if ( v52 == *(_QWORD *)(v94 + 32) )
      {
LABEL_66:
        *v47 = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
        goto LABEL_67;
      }
      v51 = 0;
    }
    if ( !v51 )
      goto LABEL_67;
    goto LABEL_66;
  }
LABEL_67:
  *v48 = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
  v53 = *(_DWORD *)(v9 + 40);
  if ( *(_QWORD *)(v9 + 160) == 3 * v53 )
    *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v53);
LABEL_70:
  LfsWriteLfsRestart(v9, 0LL, 0LL);
  LfsWriteLfsRestart(v9, 1LL, 0LL);
  if ( !a3 )
    goto LABEL_134;
LABEL_7:
  v15 = (_QWORD *)(*v13 + *(unsigned int *)(v6 + 48));
  v107 = v15;
  if ( *a5 )
    LfsSetBaseLsnPriv((_QWORD *)v9, v15, *a5);
  v99 = a3;
  LODWORD(v100) = a2;
  LfsWriteLogRecordIntoLogPage(v9, v6, 1, (unsigned int)&v99, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, (__int64)a5);
  v15[1] = *a5;
  if ( !v7 )
    goto LABEL_10;
  v17 = 2LL;
  if ( (*v10 & 0x80000) != 0 || (v111 & 2) == 0 || *(__int16 *)(v9 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)v11 + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 0LL, 0LL);
LABEL_10:
    LfsWriteLfsRestart(v9, 1LL, 0LL);
    goto LABEL_134;
  }
  v18 = 0LL;
  Status = 0;
  v90 = 0;
  v20 = (_QWORD *)(v9 + 128);
  v21 = *(_QWORD **)(v9 + 128);
  v22 = (__int64)(v21 - 1);
  v102 = (__int64)(v21 - 1);
  if ( v21 != (_QWORD *)(v9 + 128) && *(_QWORD *)(v22 + 96) > *(_QWORD *)(v9 + 280) )
  {
    *(_WORD *)(*(_QWORD *)v11 + 14LL) |= 2u;
    LOBYTE(v17) = 1;
    LfsWriteLfsRestart(v9, v17, 0LL);
    v21 = (_QWORD *)*v20;
    v22 = *v20 - 8LL;
    v102 = v22;
  }
  if ( v21 == v20
    || (v16 = *(unsigned int *)(v22 + 52),
        v24.QuadPart = v16 + *(_QWORD *)(v22 + 40),
        v24.QuadPart != *(_QWORD *)(v9 + 176))
    || (v54 = *(_DWORD *)(v22 + 64), v54 <= (unsigned int)v16) )
  {
    v23 = *v10 & 0x10;
    v24 = *(LARGE_INTEGER *)(v9 + 64);
    if ( v23 )
    {
      v25 = *(unsigned int *)(v95 + 40);
    }
    else if ( v24.QuadPart == *(_QWORD *)(v9 + 56) )
    {
      v25 = *(unsigned int *)(v9 + 40);
      v24.QuadPart = *(_QWORD *)(v9 + 32) - v25;
    }
    else
    {
      v24.QuadPart -= *(unsigned int *)(v9 + 40);
      v25 = *(unsigned int *)(v9 + 40);
    }
    v91 = v24;
    v26 = *(_DWORD *)(v9 + 188);
    if ( v23 && (v16 = v26, v26 + *(_QWORD *)(v9 + 176) == v24.QuadPart + (unsigned int)v25) )
    {
      v18 = (LARGE_INTEGER *)(v26 + *(_QWORD *)(v9 + 528));
      LOBYTE(v88) = 1;
      LOBYTE(Timeout) = 0;
      LOBYTE(v16) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
        v9,
        (LARGE_INTEGER)v24.QuadPart,
        v25,
        v16,
        Timeout,
        v88,
        v89,
        &Src,
        &Bcb,
        v96);
      memmove(Src, v18, *(unsigned int *)(v9 + 40));
      if ( *(__int16 *)(v9 + 422) < 2 )
        *((_QWORD *)Src + 1) = 0LL;
      else
        *((_DWORD *)Src + 15) = 0;
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
        v9,
        2LL,
        (LARGE_INTEGER)v24.QuadPart,
        *(unsigned int *)(v9 + 40),
        &Bcb);
      if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24), v27, v28, v29) < 0 )
        ++*(_DWORD *)(v9 + 364);
      v30 = 0;
    }
    else
    {
      LOBYTE(v88) = 1;
      LOBYTE(Timeout) = 0;
      LOBYTE(v16) = 1;
      v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
              v9,
              (LARGE_INTEGER)v24.QuadPart,
              v25,
              v16,
              Timeout,
              v88,
              v89,
              &Src,
              &Bcb,
              v96);
      if ( v30 >= 0 )
      {
        v74 = *(unsigned int *)(v9 + 40);
        v18 = (LARGE_INTEGER *)(v74 + *(_QWORD *)(v9 + 528));
        memmove(v18, Src, v74);
        if ( *(__int16 *)(v9 + 422) < 2 )
          v18[1] = v24;
        else
          v18[7].HighPart = v24.LowPart;
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v55 = -*(_DWORD *)(v9 + 40) & (*(_DWORD *)(v9 + 40) - v16 + v54 - 1);
    v56 = v55 / *(_DWORD *)(v9 + 40);
    LODWORD(v95) = v56;
    v18 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v55);
    v57 = (char *)(v16 + *(_QWORD *)(v22 + 72));
    v104 = v57;
    v91 = v24;
    while ( 1 )
    {
      v58 = (unsigned __int16)v56 - 1;
      v59 = v56 - 1;
      v60 = 1;
      if ( v58 >= 1 )
        v60 = v59;
      v61 = v60;
      v62 = *(_DWORD *)(v9 + 40) * v60;
      v91.LowPart = v62;
      v63 = v57;
      v103 = v57;
      for ( i = 1; i <= v60; ++i )
      {
        *((_WORD *)v63 + 11) = i;
        *((_WORD *)v63 + 10) = v60;
        v63 += *(unsigned int *)(v9 + 40);
        v103 = v63;
      }
      *(_DWORD *)(v22 + 52) += v62;
      v65 = *(_DWORD *)(v22 + 52);
      v66 = *(_DWORD *)(v22 + 64);
      if ( v65 >= v66 )
      {
        v67 = *(_DWORD *)(v9 + 40);
        if ( v67 - (v66 & (v67 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
          *(_DWORD *)(v22 + 52) = v65 - v67;
      }
      v68 = v62;
      MmSetAddressRangeModified(v57, v62);
      LfsFlushLfcbPriv(v9, v24, v91.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v90, &v98);
      if ( v61 >= (unsigned __int16)v95 )
        break;
      v24.QuadPart += v68;
      v91 = v24;
      v57 += v68;
      v104 = v57;
      LOWORD(v56) = 1;
      LODWORD(v95) = 1;
    }
    v71 = 2LL;
    if ( (*(_DWORD *)(v22 + 108) & 2) == 0 && *(_DWORD *)(v22 + 52) == *(_DWORD *)(v22 + 48) )
    {
      v72 = *(_QWORD *)(v22 + 8);
      v73 = *(_QWORD **)(v22 + 16);
      if ( *(_QWORD *)(v72 + 8) != v22 + 8 || *v73 != v22 + 8 )
        __fastfail(3u);
      *v73 = v72;
      *(_QWORD *)(v72 + 8) = v73;
      LfsDeallocateLbcb(v9, v22);
    }
    if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24), v71, v69, v70) < 0 )
      ++*(_DWORD *)(v9 + 364);
    v30 = 0;
    Status = v90;
  }
  *(_QWORD *)(v9 + 176) = 0LL;
  *(_QWORD *)(v9 + 184) = 0LL;
  if ( v30 < 0 )
  {
LABEL_40:
    if ( Status >= 0 )
      goto LABEL_41;
    goto LABEL_116;
  }
  memset(&Event, 0, sizeof(Event));
  v101.Pointer = 0LL;
  v101.Information = 0LL;
  if ( *(__int16 *)(v9 + 422) < 2 )
    v18[1].QuadPart = 0LL;
  else
    v18[7].HighPart = 0;
  v18[2].HighPart = 65537;
  v18[1] = v24;
  v31 = *(unsigned int *)(v9 + 40);
  v32 = (LARGE_INTEGER *)(v31 + *(_QWORD *)(v9 + 528));
  v33 = v18;
  if ( v18 == v32 )
  {
    v34 = (char *)v32 + v31;
LABEL_33:
    memmove(v34, v33, v31);
    goto LABEL_34;
  }
  memmove((void *)(v31 + *(_QWORD *)(v9 + 528)), v18, v31);
  v31 = *(unsigned int *)(v9 + 40);
  v34 = (char *)v32 + v31;
  if ( v18 != (LARGE_INTEGER *)((char *)v32 + v31) )
  {
    v33 = v18;
    goto LABEL_33;
  }
LABEL_34:
  IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v32, 2 * *(_DWORD *)(v9 + 40));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v35.QuadPart = (unsigned int)(2 * *(_DWORD *)(v9 + 40));
  v91 = v35;
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 )
    v36 = 0;
  else
    v36 = LfsFlushHeadOfTheLog(v9, (LARGE_INTEGER)v35.LowPart, &Event, &v101);
  if ( v36 == 259 )
    v36 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v36 >= 0 && v101.Status >= 0 )
    goto LABEL_40;
  if ( Status >= 0 )
  {
    if ( v36 >= 0 )
    {
      if ( v101.Status < 0 )
        Status = v101.Status;
      v90 = Status;
    }
    else
    {
      Status = v36;
      v90 = v36;
    }
    v98 = v35;
    goto LABEL_40;
  }
LABEL_116:
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
  *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v98;
  *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = Status;
  *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
  LfsIncrementFailedFlushCount(v9, (unsigned int)Status);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 592))(*(_QWORD *)(v9 + 584), 1LL, (unsigned int)Status);
LABEL_41:
  *(_DWORD *)(v9 + 422) = 65537;
  v37 = (unsigned int *)(v9 + 40);
  *(_DWORD *)(v9 + 192) = *(_DWORD *)(v9 + 40);
  v38 = (_QWORD *)(v9 + 64);
  v39 = (_QWORD *)(v9 + 56);
  if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
  {
    v40 = v9 + 144;
    v41 = *(_QWORD *)v40;
    _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
    v42 = v41 == v40;
    if ( v41 == v40 )
    {
      v9 = v94;
    }
    else
    {
      v75 = *(_QWORD *)(*(_QWORD *)v40 + 16LL) + *(unsigned int *)(*(_QWORD *)v40 + 24LL);
      v9 = v94;
      if ( v75 == *(_QWORD *)(v94 + 32) )
        goto LABEL_45;
      v42 = 0;
    }
    if ( v42 )
LABEL_45:
      *v38 = 4 * *v37;
  }
  *v39 = 4 * *v37;
  if ( *(_QWORD *)(v9 + 160) == 18 * *v37 )
    *(_QWORD *)(v9 + 160) = 3 * *v37;
  *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
  LOBYTE(v38) = 1;
  LfsWriteLfsRestart(v9, v38, 0LL);
  LOBYTE(v43) = 1;
  LfsWriteLfsRestart(v9, v43, 0LL);
  if ( (v111 & 4) != 0 )
    *(_DWORD *)(v9 + 428) |= 0x20000u;
  if ( (v111 & 8) != 0 )
  {
    v76 = *v37;
    v97 = *v37;
    if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24), v44, v45, v46) < 0 )
      ++*(_DWORD *)(v9 + 364);
    v77 = (unsigned __int64)(*a5 << *(_DWORD *)(v9 + 120)) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
    v78 = *v37;
    v79 = ((unsigned int)v77 & ((_DWORD)v78 - 1)) + a2 + 48LL;
    if ( v79 > v78 )
    {
      v76 += v78;
      v97 = v76;
    }
    v80 = -(int)v78 & v77;
    if ( v79 > v78 && v80 == *(_QWORD *)(v9 + 32) - v78 )
    {
      v81 = *(_QWORD *)(v9 + 32) - v76 - *v39;
      v82 = *v39 + v78;
    }
    else
    {
      LfsClearLogFile(v9, *v39, v80 - *v39);
      v83 = v76 + v80;
      v81 = *(_QWORD *)(v9 + 32) - v83;
      v82 = v83;
    }
    LfsClearLogFile(v9, v82, v81);
    if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24), v84, v85, v86) < 0 )
      ++*(_DWORD *)(v9 + 364);
  }
  v6 = a1;
LABEL_134:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}
