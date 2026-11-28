/*
 * XREFs of LfsWriteRestartArea @ 0x1C012159C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     LfsWrite @ 0x1C00EB3A0 (LfsWrite.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C001D9CC (LfsFlushLfcbPriv.c)
 *     LfsReleaseLch @ 0x1C001EC14 (LfsReleaseLch.c)
 *     LfsFlushHeadOfTheLog @ 0x1C0020344 (LfsFlushHeadOfTheLog.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00EB8A0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteLfsRestart @ 0x1C01221CC (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C0122894 (LfsSetBaseLsnPriv.c)
 *     LfsPinOrMapData @ 0x1C0123C44 (LfsPinOrMapData.c)
 *     LfsDeallocateLbcb @ 0x1C012A0DC (LfsDeallocateLbcb.c)
 *     LfsFlushLogPages @ 0x1C0159C7C (LfsFlushLogPages.c)
 *     LfsClearLogFile @ 0x1C0257DB8 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0258238 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, char *a3, char a4, unsigned __int64 *a5)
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
  __int64 v15; // rdi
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
  int v27; // esi
  size_t v28; // r8
  LARGE_INTEGER *v29; // rdi
  LARGE_INTEGER *v30; // rdx
  char *v31; // rcx
  LARGE_INTEGER v32; // rdi
  int v33; // eax
  unsigned int *v34; // r14
  _QWORD *v35; // rdx
  _QWORD *v36; // r15
  __int64 v37; // rbx
  __int64 v38; // rax
  bool v39; // cl
  __int64 v40; // rdx
  _QWORD *v41; // rdx
  _QWORD *v42; // r8
  __int64 v43; // rbx
  __int64 v44; // rax
  bool v45; // cl
  __int64 v46; // rcx
  int v47; // edx
  unsigned int v48; // edx
  unsigned int v49; // r8d
  int v50; // eax
  char *v51; // r15
  int v52; // edx
  unsigned __int16 v53; // cx
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // r13
  unsigned int v56; // r9d
  char *v57; // rcx
  unsigned __int16 i; // dx
  unsigned int v59; // edx
  unsigned int v60; // ecx
  int v61; // r8d
  __int64 v62; // r12
  __int64 v63; // rdx
  _QWORD *v64; // rcx
  size_t v65; // r8
  __int64 v66; // rcx
  unsigned int v67; // esi
  unsigned __int64 v68; // rdi
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // r8
  unsigned __int64 v71; // rdi
  unsigned __int64 v72; // r8
  unsigned __int64 v73; // rdx
  unsigned __int64 v74; // rdi
  int Timeout; // [rsp+20h] [rbp-128h]
  int v76; // [rsp+28h] [rbp-120h]
  _BYTE v77[4]; // [rsp+64h] [rbp-E4h] BYREF
  NTSTATUS v78; // [rsp+68h] [rbp-E0h] BYREF
  LARGE_INTEGER v79; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v82; // [rsp+88h] [rbp-C0h]
  __int64 v83; // [rsp+90h] [rbp-B8h]
  _BYTE v84[4]; // [rsp+98h] [rbp-B0h] BYREF
  unsigned int v85; // [rsp+9Ch] [rbp-ACh]
  LARGE_INTEGER v86; // [rsp+A0h] [rbp-A8h] BYREF
  char *v87; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v88; // [rsp+B0h] [rbp-98h]
  _IO_STATUS_BLOCK v89; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-80h]
  char *v91; // [rsp+D0h] [rbp-78h]
  char *v92; // [rsp+D8h] [rbp-70h]
  __int64 v93; // [rsp+E0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v95; // [rsp+100h] [rbp-48h]
  char v99; // [rsp+168h] [rbp+20h]

  v99 = a4;
  v6 = a1;
  v87 = 0LL;
  v88 = 0LL;
  Bcb = 0LL;
  v7 = a4 & 1;
  v93 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(v6 + 24);
  v83 = v8;
  v9 = v8;
  v82 = v8;
  v10 = (_DWORD *)(v8 + 428);
  if ( (*(_DWORD *)(v8 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v99 &= 0xF9u;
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
    v9 = v82;
    goto LABEL_70;
  }
  v9 = v82;
  if ( *(_DWORD *)(v82 + 422) != 65537 )
    goto LABEL_70;
  *(_DWORD *)(v82 + 422) = 2;
  if ( (*v10 & 2) != 0 )
    *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
  v41 = (_QWORD *)(v9 + 64);
  v42 = (_QWORD *)(v9 + 56);
  if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
  {
    v43 = v9 + 144;
    v44 = *(_QWORD *)v43;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v45 = v44 == v43;
    if ( v44 == v43 )
    {
      v9 = v82;
    }
    else
    {
      v46 = *(_QWORD *)(*(_QWORD *)v43 + 16LL) + *(unsigned int *)(*(_QWORD *)v43 + 24LL);
      v9 = v82;
      if ( v46 == *(_QWORD *)(v82 + 32) )
      {
LABEL_66:
        *v41 = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
        goto LABEL_67;
      }
      v45 = 0;
    }
    if ( !v45 )
      goto LABEL_67;
    goto LABEL_66;
  }
LABEL_67:
  *v42 = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
  v47 = *(_DWORD *)(v9 + 40);
  if ( *(_QWORD *)(v9 + 160) == 3 * v47 )
    *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v47);
LABEL_70:
  LfsWriteLfsRestart(v9, 0LL, 0LL);
  LfsWriteLfsRestart(v9, 1LL, 0LL);
  if ( !a3 )
    goto LABEL_134;
LABEL_7:
  v15 = *v13 + *(unsigned int *)(v6 + 48);
  v95 = v15;
  if ( *a5 )
    LfsSetBaseLsnPriv(v9, v15, *a5);
  v87 = a3;
  LODWORD(v88) = a2;
  LfsWriteLogRecordIntoLogPage(v9, v6, 1, &v87, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, a5);
  *(_QWORD *)(v15 + 8) = *a5;
  if ( !v7 )
    goto LABEL_10;
  v17 = 2LL;
  if ( (*v10 & 0x80000) != 0 || (v99 & 2) == 0 || *(__int16 *)(v9 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)v11 + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 0LL, 0LL);
LABEL_10:
    LfsWriteLfsRestart(v9, 1LL, 0LL);
    goto LABEL_134;
  }
  v18 = 0LL;
  Status = 0;
  v78 = 0;
  v20 = (_QWORD *)(v9 + 128);
  v21 = *(_QWORD **)(v9 + 128);
  v22 = (__int64)(v21 - 1);
  v90 = (__int64)(v21 - 1);
  if ( v21 != (_QWORD *)(v9 + 128) && *(_QWORD *)(v22 + 96) > *(_QWORD *)(v9 + 280) )
  {
    *(_WORD *)(*(_QWORD *)v11 + 14LL) |= 2u;
    LOBYTE(v17) = 1;
    LfsWriteLfsRestart(v9, v17, 0LL);
    v21 = (_QWORD *)*v20;
    v22 = *v20 - 8LL;
    v90 = v22;
  }
  if ( v21 == v20
    || (v16 = *(unsigned int *)(v22 + 52),
        v24.QuadPart = v16 + *(_QWORD *)(v22 + 40),
        v24.QuadPart != *(_QWORD *)(v9 + 176))
    || (v48 = *(_DWORD *)(v22 + 64), v48 <= (unsigned int)v16) )
  {
    v23 = *v10 & 0x10;
    v24 = *(LARGE_INTEGER *)(v9 + 64);
    if ( v23 )
    {
      v25 = *(unsigned int *)(v83 + 40);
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
    v79 = v24;
    v26 = *(_DWORD *)(v9 + 188);
    if ( v23 && (v16 = v26, v26 + *(_QWORD *)(v9 + 176) == v24.QuadPart + (unsigned int)v25) )
    {
      v18 = (LARGE_INTEGER *)(v26 + *(_QWORD *)(v9 + 528));
      LOBYTE(v76) = 1;
      LOBYTE(Timeout) = 0;
      LOBYTE(v16) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
        v9,
        (LARGE_INTEGER)v24.QuadPart,
        v25,
        v16,
        Timeout,
        v76,
        v77,
        &Src,
        &Bcb,
        v84);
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
      if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24)) < 0 )
        ++*(_DWORD *)(v9 + 364);
      v27 = 0;
    }
    else
    {
      LOBYTE(v76) = 1;
      LOBYTE(Timeout) = 0;
      LOBYTE(v16) = 1;
      v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
              v9,
              (LARGE_INTEGER)v24.QuadPart,
              v25,
              v16,
              Timeout,
              v76,
              v77,
              &Src,
              &Bcb,
              v84);
      if ( v27 >= 0 )
      {
        v65 = *(unsigned int *)(v9 + 40);
        v18 = (LARGE_INTEGER *)(v65 + *(_QWORD *)(v9 + 528));
        memmove(v18, Src, v65);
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
    v49 = -*(_DWORD *)(v9 + 40) & (*(_DWORD *)(v9 + 40) - v16 + v48 - 1);
    v50 = v49 / *(_DWORD *)(v9 + 40);
    LODWORD(v83) = v50;
    v18 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v49);
    v51 = (char *)(v16 + *(_QWORD *)(v22 + 72));
    v92 = v51;
    v79 = v24;
    while ( 1 )
    {
      v52 = (unsigned __int16)v50 - 1;
      v53 = v50 - 1;
      v54 = 1;
      if ( v52 >= 1 )
        v54 = v53;
      v55 = v54;
      v56 = *(_DWORD *)(v9 + 40) * v54;
      v79.LowPart = v56;
      v57 = v51;
      v91 = v51;
      for ( i = 1; i <= v54; ++i )
      {
        *((_WORD *)v57 + 11) = i;
        *((_WORD *)v57 + 10) = v54;
        v57 += *(unsigned int *)(v9 + 40);
        v91 = v57;
      }
      *(_DWORD *)(v22 + 52) += v56;
      v59 = *(_DWORD *)(v22 + 52);
      v60 = *(_DWORD *)(v22 + 64);
      if ( v59 >= v60 )
      {
        v61 = *(_DWORD *)(v9 + 40);
        if ( v61 - (v60 & (v61 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
          *(_DWORD *)(v22 + 52) = v59 - v61;
      }
      v62 = v56;
      MmSetAddressRangeModified(v51, v56);
      LfsFlushLfcbPriv(v9, v24, v79.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v78, &v86);
      if ( v55 >= (unsigned __int16)v83 )
        break;
      v24.QuadPart += v62;
      v79 = v24;
      v51 += v62;
      v92 = v51;
      LOWORD(v50) = 1;
      LODWORD(v83) = 1;
    }
    if ( (*(_DWORD *)(v22 + 108) & 2) == 0 && *(_DWORD *)(v22 + 52) == *(_DWORD *)(v22 + 48) )
    {
      v63 = *(_QWORD *)(v22 + 8);
      v64 = *(_QWORD **)(v22 + 16);
      if ( *(_QWORD *)(v63 + 8) != v22 + 8 || *v64 != v22 + 8 )
        __fastfail(3u);
      *v64 = v63;
      *(_QWORD *)(v63 + 8) = v64;
      LfsDeallocateLbcb(v9, v22);
    }
    if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24)) < 0 )
      ++*(_DWORD *)(v9 + 364);
    v27 = 0;
    Status = v78;
  }
  *(_QWORD *)(v9 + 176) = 0LL;
  *(_QWORD *)(v9 + 184) = 0LL;
  if ( v27 < 0 )
  {
LABEL_40:
    if ( Status >= 0 )
      goto LABEL_41;
    goto LABEL_116;
  }
  memset(&Event, 0, sizeof(Event));
  v89.Pointer = 0LL;
  v89.Information = 0LL;
  if ( *(__int16 *)(v9 + 422) < 2 )
    v18[1].QuadPart = 0LL;
  else
    v18[7].HighPart = 0;
  v18[2].HighPart = 65537;
  v18[1] = v24;
  v28 = *(unsigned int *)(v9 + 40);
  v29 = (LARGE_INTEGER *)(v28 + *(_QWORD *)(v9 + 528));
  v30 = v18;
  if ( v18 == v29 )
  {
    v31 = (char *)v29 + v28;
LABEL_33:
    memmove(v31, v30, v28);
    goto LABEL_34;
  }
  memmove((void *)(v28 + *(_QWORD *)(v9 + 528)), v18, v28);
  v28 = *(unsigned int *)(v9 + 40);
  v31 = (char *)v29 + v28;
  if ( v18 != (LARGE_INTEGER *)((char *)v29 + v28) )
  {
    v30 = v18;
    goto LABEL_33;
  }
LABEL_34:
  IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v29, 2 * *(_DWORD *)(v9 + 40));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v32.QuadPart = (unsigned int)(2 * *(_DWORD *)(v9 + 40));
  v79 = v32;
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 )
    v33 = 0;
  else
    v33 = LfsFlushHeadOfTheLog(v9, (LARGE_INTEGER)v32.LowPart, &Event, &v89);
  if ( v33 == 259 )
    v33 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v33 >= 0 && v89.Status >= 0 )
    goto LABEL_40;
  if ( Status >= 0 )
  {
    if ( v33 >= 0 )
    {
      if ( v89.Status < 0 )
        Status = v89.Status;
      v78 = Status;
    }
    else
    {
      Status = v33;
      v78 = v33;
    }
    v86 = v32;
    goto LABEL_40;
  }
LABEL_116:
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
  *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v86;
  *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = Status;
  *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
  LfsIncrementFailedFlushCount(v9, (unsigned int)Status);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 592))(*(_QWORD *)(v9 + 584), 1LL, (unsigned int)Status);
LABEL_41:
  *(_DWORD *)(v9 + 422) = 65537;
  v34 = (unsigned int *)(v9 + 40);
  *(_DWORD *)(v9 + 192) = *(_DWORD *)(v9 + 40);
  v35 = (_QWORD *)(v9 + 64);
  v36 = (_QWORD *)(v9 + 56);
  if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
  {
    v37 = v9 + 144;
    v38 = *(_QWORD *)v37;
    _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
    v39 = v38 == v37;
    if ( v38 == v37 )
    {
      v9 = v82;
    }
    else
    {
      v66 = *(_QWORD *)(*(_QWORD *)v37 + 16LL) + *(unsigned int *)(*(_QWORD *)v37 + 24LL);
      v9 = v82;
      if ( v66 == *(_QWORD *)(v82 + 32) )
        goto LABEL_45;
      v39 = 0;
    }
    if ( v39 )
LABEL_45:
      *v35 = 4 * *v34;
  }
  *v36 = 4 * *v34;
  if ( *(_QWORD *)(v9 + 160) == 18 * *v34 )
    *(_QWORD *)(v9 + 160) = 3 * *v34;
  *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
  LOBYTE(v35) = 1;
  LfsWriteLfsRestart(v9, v35, 0LL);
  LOBYTE(v40) = 1;
  LfsWriteLfsRestart(v9, v40, 0LL);
  if ( (v99 & 4) != 0 )
    *(_DWORD *)(v9 + 428) |= 0x20000u;
  if ( (v99 & 8) != 0 )
  {
    v67 = *v34;
    v85 = *v34;
    if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24)) < 0 )
      ++*(_DWORD *)(v9 + 364);
    v68 = *a5 << *(_DWORD *)(v9 + 120) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
    v69 = *v34;
    v70 = ((unsigned int)v68 & ((_DWORD)v69 - 1)) + a2 + 48LL;
    if ( v70 > v69 )
    {
      v67 += v69;
      v85 = v67;
    }
    v71 = -(int)v69 & v68;
    if ( v70 > v69 && v71 == *(_QWORD *)(v9 + 32) - v69 )
    {
      v72 = *(_QWORD *)(v9 + 32) - v67 - *v36;
      v73 = *v36 + v69;
    }
    else
    {
      LfsClearLogFile(v9, *v36, v71 - *v36);
      v74 = v67 + v71;
      v72 = *(_QWORD *)(v9 + 32) - v74;
      v73 = v74;
    }
    LfsClearLogFile(v9, v73, v72);
    if ( qword_1C008E5F8 && (int)qword_1C008E5F8(*(_QWORD *)(v9 + 24)) < 0 )
      ++*(_DWORD *)(v9 + 364);
  }
  v6 = a1;
LABEL_134:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}
