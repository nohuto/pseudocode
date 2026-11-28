/*
 * XREFs of LfsWriteRestartArea @ 0x1C00FF33C
 * Callers:
 *     LfsWrite @ 0x1C0136520 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsFlushHeadOfTheLog @ 0x1C0009D6C (LfsFlushHeadOfTheLog.c)
 *     LfsFlushLfcbPriv @ 0x1C0009E58 (LfsFlushLfcbPriv.c)
 *     LfsReleaseLch @ 0x1C001862C (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     LfsDeallocateLbcb @ 0x1C00FF260 (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C00FFFC8 (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C0100690 (LfsSetBaseLsnPriv.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C0136A00 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsFlushLogPages @ 0x1C017CAEC (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C018D4F4 (LfsPinOrMapData.c)
 *     LfsClearLogFile @ 0x1C0282294 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0282728 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, char a4, _QWORD *a5)
{
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  _DWORD *v11; // r12
  __int64 v12; // r14
  __int64 v13; // rdx
  _QWORD *v14; // r15
  __int64 v15; // rdi
  __int16 v16; // ax
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r9
  LARGE_INTEGER *v20; // r15
  NTSTATUS Status; // r14d
  LARGE_INTEGER v22; // r13
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // rsi
  int v26; // ecx
  LARGE_INTEGER v27; // rdi
  __int64 v28; // r8
  unsigned int v29; // edx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // esi
  size_t v35; // r8
  LARGE_INTEGER *v36; // rdi
  LARGE_INTEGER *v37; // rdx
  char *v38; // rcx
  LARGE_INTEGER v39; // rdi
  int v40; // eax
  unsigned int *v41; // r14
  _QWORD *v42; // rdx
  _QWORD *v43; // r15
  __int64 v44; // rbx
  __int64 v45; // rax
  bool v46; // cl
  __int64 v47; // rdx
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // r8
  unsigned int v51; // esi
  _QWORD *v52; // rdx
  _QWORD *v53; // r8
  __int64 v54; // rbx
  __int64 v55; // rax
  bool v56; // cl
  __int64 v57; // rcx
  int v58; // edx
  __int64 v59; // r9
  unsigned int v60; // edx
  unsigned int v61; // r8d
  int v62; // eax
  char *v63; // r14
  int v64; // edx
  unsigned __int16 v65; // cx
  unsigned __int16 v66; // ax
  unsigned __int16 v67; // r13
  unsigned int v68; // r9d
  char *v69; // rcx
  unsigned __int16 i; // dx
  unsigned int v71; // edx
  unsigned int v72; // ecx
  int v73; // r8d
  __int64 v74; // r12
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rdx
  _QWORD *v78; // rcx
  size_t v79; // r8
  __int64 v80; // rcx
  unsigned __int64 v81; // rdi
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // r8
  unsigned __int64 v84; // rdi
  unsigned __int64 v85; // rdi
  unsigned __int64 v86; // r8
  __int64 v87; // rdx
  __int64 v88; // r8
  int Timeout; // [rsp+20h] [rbp-138h]
  int v90; // [rsp+28h] [rbp-130h]
  _BYTE v91[4]; // [rsp+64h] [rbp-F4h] BYREF
  NTSTATUS v92; // [rsp+68h] [rbp-F0h] BYREF
  LARGE_INTEGER v93; // [rsp+70h] [rbp-E8h]
  void *Src; // [rsp+78h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v96; // [rsp+88h] [rbp-D0h]
  __int64 v97; // [rsp+90h] [rbp-C8h]
  int v98; // [rsp+98h] [rbp-C0h] BYREF
  unsigned int v99; // [rsp+9Ch] [rbp-BCh]
  LARGE_INTEGER v100; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v101; // [rsp+A8h] [rbp-B0h]
  char *v102; // [rsp+B0h] [rbp-A8h]
  char *v103; // [rsp+B8h] [rbp-A0h]
  __int64 v104; // [rsp+C0h] [rbp-98h]
  __int64 v105; // [rsp+C8h] [rbp-90h]
  __int64 v106; // [rsp+D0h] [rbp-88h]
  __int64 v107; // [rsp+D8h] [rbp-80h]
  __int128 v108; // [rsp+E0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK v109; // [rsp+F0h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+100h] [rbp-58h] BYREF
  __int64 v111; // [rsp+118h] [rbp-40h]
  char v114; // [rsp+178h] [rbp+20h]

  v114 = a4;
  v108 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v107 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  v106 = v9;
  v10 = v9;
  v96 = v9;
  v97 = v9;
  v105 = v9;
  v11 = (_DWORD *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v114 &= 0xF9u;
  v12 = v9 + 200;
  v104 = v9 + 200;
  v13 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v13 + 8)
    || (v14 = (_QWORD *)(v9 + 208),
        v15 = a1,
        *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v9 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  v16 = *(_WORD *)(v13 + 14);
  if ( (v16 & 2) == 0 || v8 )
  {
LABEL_7:
    v17 = *v14 + *(unsigned int *)(a1 + 48);
    v111 = v17;
    if ( *a5 )
      LfsSetBaseLsnPriv(v10, v17, *a5, 0LL);
    *(_QWORD *)&v108 = a3;
    DWORD2(v108) = a2;
    LfsWriteLogRecordIntoLogPage(v10, a1, 1, (unsigned int)&v108, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, (__int64)a5);
    *(_QWORD *)(v17 + 8) = *a5;
    if ( !v8 )
      goto LABEL_10;
    if ( (*v11 & 0x80000) != 0 || (v114 & 2) == 0 || *(__int16 *)(v10 + 422) < 2 )
    {
      *(_WORD *)(*(_QWORD *)v12 + 14LL) |= 2u;
      LfsWriteLfsRestart(v10, 0LL, 0LL, v19);
LABEL_10:
      LOBYTE(v18) = 1;
      LfsWriteLfsRestart(v10, v18, 0LL, v19);
LABEL_11:
      v15 = a1;
      goto LABEL_134;
    }
    v20 = 0LL;
    v93.QuadPart = 0LL;
    v101 = 0LL;
    Status = 0;
    v92 = 0;
    v22.QuadPart = 0LL;
    v100.QuadPart = 0LL;
    v23 = (_QWORD *)(v10 + 128);
    v24 = *(_QWORD **)(v10 + 128);
    v25 = (__int64)(v24 - 1);
    v101 = (__int64)(v24 - 1);
    if ( v24 == (_QWORD *)(v10 + 128) )
      goto LABEL_19;
    if ( *(_QWORD *)(v25 + 96) > *(_QWORD *)(v10 + 280) )
    {
      *(_WORD *)(*(_QWORD *)v104 + 14LL) |= 2u;
      LfsWriteLfsRestart(v10, 1LL, 0LL, v19);
      v24 = (_QWORD *)*v23;
      v25 = *v23 - 8LL;
      v101 = v25;
    }
    if ( v24 == v23
      || (v19 = *(unsigned int *)(v25 + 52),
          v27.QuadPart = v19 + *(_QWORD *)(v25 + 40),
          v27.QuadPart != *(_QWORD *)(v10 + 176))
      || (v60 = *(_DWORD *)(v25 + 64), v60 <= (unsigned int)v19) )
    {
LABEL_19:
      Src = 0LL;
      v91[0] = 0;
      v98 = 0;
      v26 = *v11 & 0x10;
      v27 = *(LARGE_INTEGER *)(v10 + 64);
      if ( v26 )
      {
        v28 = *(unsigned int *)(v97 + 40);
      }
      else
      {
        v28 = *(unsigned int *)(v97 + 40);
        if ( v27.QuadPart == *(_QWORD *)(v10 + 56) )
          v27 = *(LARGE_INTEGER *)(v10 + 32);
        v27.QuadPart -= v28;
      }
      v93 = v27;
      v29 = *(_DWORD *)(v10 + 188);
      if ( v26 && (v19 = v29, v29 + *(_QWORD *)(v10 + 176) == v27.QuadPart + (unsigned int)v28) )
      {
        v20 = (LARGE_INTEGER *)(v29 + *(_QWORD *)(v10 + 528));
        LOBYTE(v90) = 1;
        LOBYTE(Timeout) = 0;
        LOBYTE(v19) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
          v10,
          (LARGE_INTEGER)v27.QuadPart,
          v28,
          v19,
          Timeout,
          v90,
          v91,
          &Src,
          &Bcb,
          &v98);
        memmove(Src, v20, *(unsigned int *)(v10 + 40));
        if ( *(__int16 *)(v10 + 422) < 2 )
          *((_QWORD *)Src + 1) = 0LL;
        else
          *((_DWORD *)Src + 15) = 0;
        *((_WORD *)Src + 11) = 1;
        *((_WORD *)Src + 10) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          v10,
          v30,
          (LARGE_INTEGER)v27.QuadPart,
          *(unsigned int *)(v10 + 40),
          &Bcb);
        if ( qword_1C00945B8 && (int)qword_1C00945B8(*(_QWORD *)(v10 + 24), v31, v32) < 0 )
          ++*(_DWORD *)(v10 + 364);
        v34 = 0;
      }
      else
      {
        LOBYTE(v90) = 1;
        LOBYTE(Timeout) = 0;
        LOBYTE(v19) = 1;
        v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
                v10,
                (LARGE_INTEGER)v27.QuadPart,
                v28,
                v19,
                Timeout,
                v90,
                v91,
                &Src,
                &Bcb,
                &v98);
        if ( v34 >= 0 )
        {
          v79 = *(unsigned int *)(v10 + 40);
          v20 = (LARGE_INTEGER *)(v79 + *(_QWORD *)(v10 + 528));
          memmove(v20, Src, v79);
          if ( *(__int16 *)(v10 + 422) < 2 )
            v20[1] = v27;
          else
            v20[7].HighPart = v27.LowPart;
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
    }
    else
    {
      v102 = 0LL;
      v103 = 0LL;
      v61 = -*(_DWORD *)(v10 + 40) & (*(_DWORD *)(v10 + 40) - v19 + v60 - 1);
      v62 = v61 / *(_DWORD *)(v10 + 40);
      LODWORD(v97) = v62;
      v20 = (LARGE_INTEGER *)(*(_QWORD *)(v10 + 528) + v61);
      v63 = (char *)(v19 + *(_QWORD *)(v25 + 72));
      v103 = v63;
      v93 = v27;
      while ( 1 )
      {
        v64 = (unsigned __int16)v62 - 1;
        v65 = v62 - 1;
        v66 = 1;
        if ( v64 >= 1 )
          v66 = v65;
        v67 = v66;
        v68 = *(_DWORD *)(v10 + 40) * v66;
        v93.LowPart = v68;
        v69 = v63;
        v102 = v63;
        for ( i = 1; i <= v66; ++i )
        {
          *((_WORD *)v69 + 11) = i;
          *((_WORD *)v69 + 10) = v66;
          v69 += *(unsigned int *)(v10 + 40);
          v102 = v69;
        }
        *(_DWORD *)(v25 + 52) += v68;
        v71 = *(_DWORD *)(v25 + 52);
        v72 = *(_DWORD *)(v25 + 64);
        if ( v71 >= v72 )
        {
          v73 = *(_DWORD *)(v10 + 40);
          if ( v73 - (v72 & (v73 - 1)) >= *(unsigned __int16 *)(v10 + 96) )
            *(_DWORD *)(v25 + 52) = v71 - v73;
        }
        v74 = v68;
        MmSetAddressRangeModified(v63, v68);
        LfsFlushLfcbPriv(v10, v27, v93.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v92, &v100);
        if ( v67 >= (unsigned __int16)v97 )
          break;
        v27.QuadPart += v74;
        v93 = v27;
        v63 += v74;
        v103 = v63;
        LOWORD(v62) = 1;
        LODWORD(v97) = 1;
      }
      if ( (*(_DWORD *)(v25 + 108) & 2) == 0 && *(_DWORD *)(v25 + 52) == *(_DWORD *)(v25 + 48) )
      {
        v77 = *(_QWORD *)(v25 + 8);
        v78 = *(_QWORD **)(v25 + 16);
        if ( *(_QWORD *)(v77 + 8) != v25 + 8 || *v78 != v25 + 8 )
          __fastfail(3u);
        *v78 = v77;
        *(_QWORD *)(v77 + 8) = v78;
        LfsDeallocateLbcb(v10, (_QWORD *)v25);
      }
      if ( qword_1C00945B8 && (int)qword_1C00945B8(*(_QWORD *)(v10 + 24), v75, v76) < 0 )
        ++*(_DWORD *)(v10 + 364);
      v34 = 0;
      Status = v92;
      v22 = v100;
    }
    *(_QWORD *)(v10 + 176) = 0LL;
    *(_QWORD *)(v10 + 184) = 0LL;
    if ( v34 < 0 )
      goto LABEL_41;
    memset(&Event, 0, sizeof(Event));
    v109 = 0LL;
    if ( *(__int16 *)(v10 + 422) < 2 )
      v20[1].QuadPart = 0LL;
    else
      v20[7].HighPart = 0;
    v20[2].HighPart = 65537;
    v20[1] = v27;
    v35 = *(unsigned int *)(v10 + 40);
    v36 = (LARGE_INTEGER *)(v35 + *(_QWORD *)(v10 + 528));
    v37 = v20;
    if ( v20 == v36 )
    {
      v38 = (char *)v36 + v35;
    }
    else
    {
      memmove((void *)(v35 + *(_QWORD *)(v10 + 528)), v20, v35);
      v35 = *(unsigned int *)(v105 + 40);
      v38 = (char *)v36 + v35;
      if ( v20 == (LARGE_INTEGER *)((char *)v36 + v35) )
      {
LABEL_35:
        IoBuildPartialMdl(*(PMDL *)(v10 + 512), *(PMDL *)(v10 + 520), v36, 2 * *(_DWORD *)(v10 + 40));
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v39.QuadPart = (unsigned int)(2 * *(_DWORD *)(v10 + 40));
        v93 = v39;
        if ( (*(_DWORD *)(v10 + 428) & 0x4000000) != 0 )
          v40 = 0;
        else
          v40 = LfsFlushHeadOfTheLog(v10, (LARGE_INTEGER)v39.LowPart, &Event, &v109);
        if ( v40 == 259 )
          v40 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        if ( v40 < 0 || v109.Status < 0 )
        {
          if ( Status < 0 )
          {
LABEL_119:
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
            *(LARGE_INTEGER *)(*(_QWORD *)(v10 + 200) + 48LL) = v22;
            *(_DWORD *)(*(_QWORD *)(v10 + 200) + 44LL) = Status;
            *(_QWORD *)(*(_QWORD *)(v10 + 200) + 56LL) = *(_QWORD *)(v10 + 280);
            LfsIncrementFailedFlushCount(v10, (unsigned int)Status);
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 592))(
              *(_QWORD *)(v10 + 584),
              1LL,
              (unsigned int)Status);
LABEL_42:
            *(_DWORD *)(v10 + 422) = 65537;
            v41 = (unsigned int *)(v10 + 40);
            *(_DWORD *)(v10 + 192) = *(_DWORD *)(v10 + 40);
            v42 = (_QWORD *)(v10 + 64);
            v43 = (_QWORD *)(v10 + 56);
            if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
            {
              v44 = v10 + 144;
              v45 = *(_QWORD *)v44;
              _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
              v46 = v45 == v44;
              if ( v45 == v44 )
              {
                v10 = v96;
              }
              else
              {
                v80 = *(_QWORD *)(*(_QWORD *)v44 + 16LL) + *(unsigned int *)(*(_QWORD *)v44 + 24LL);
                v10 = v96;
                if ( v80 == *(_QWORD *)(v96 + 32) )
                  goto LABEL_46;
                v46 = 0;
              }
              if ( v46 )
LABEL_46:
                *v42 = 4 * *v41;
            }
            *v43 = 4 * *v41;
            if ( *(_QWORD *)(v10 + 160) == 18 * *v41 )
              *(_QWORD *)(v10 + 160) = 3 * *v41;
            *(_WORD *)(*(_QWORD *)(v10 + 200) + 14LL) |= 2u;
            LOBYTE(v42) = 1;
            LfsWriteLfsRestart(v10, v42, 0LL, v33);
            LOBYTE(v47) = 1;
            LfsWriteLfsRestart(v10, v47, 0LL, v48);
            if ( (v114 & 4) != 0 )
              *(_DWORD *)(v10 + 428) |= 0x20000u;
            if ( (v114 & 8) != 0 )
            {
              v51 = *v41;
              v99 = *v41;
              if ( qword_1C00945B8 && (int)qword_1C00945B8(*(_QWORD *)(v10 + 24), v49, v50) < 0 )
                ++*(_DWORD *)(v10 + 364);
              v81 = *a5 << *(_DWORD *)(v10 + 120) >> ((unsigned __int8)*(_DWORD *)(v10 + 120) - 3);
              v82 = *v41;
              v83 = ((unsigned int)v81 & ((_DWORD)v82 - 1)) + a2 + 48LL;
              if ( v83 > v82 )
              {
                v51 += v82;
                v99 = v51;
              }
              v84 = -(int)v82 & v81;
              if ( v83 > v82 && v84 == *(_QWORD *)(v10 + 32) - v82 )
              {
                v85 = *v43 + v82;
                v86 = *(_QWORD *)(v10 + 32) - v51 - *v43;
              }
              else
              {
                LfsClearLogFile(v10, *v43, v84 - *v43);
                v85 = v51 + v84;
                v86 = *(_QWORD *)(v10 + 32) - v85;
              }
              LfsClearLogFile(v106, v85, v86);
              if ( qword_1C00945B8 && (int)qword_1C00945B8(*(_QWORD *)(v10 + 24), v87, v88) < 0 )
                ++*(_DWORD *)(v10 + 364);
            }
            goto LABEL_11;
          }
          if ( v40 >= 0 )
          {
            if ( v109.Status < 0 )
              Status = v109.Status;
            v92 = Status;
          }
          else
          {
            Status = v40;
            v92 = v40;
          }
          v22 = v39;
          v100 = v39;
        }
LABEL_41:
        if ( Status >= 0 )
          goto LABEL_42;
        goto LABEL_119;
      }
      v37 = v20;
    }
    memmove(v38, v37, v35);
    goto LABEL_35;
  }
  *(_WORD *)(v13 + 14) = v16 & 0xFFFD;
  if ( !LfsForceUpgrade || (*v11 & 0x30000) != 0x10000 )
  {
    v10 = v96;
    goto LABEL_73;
  }
  v10 = v96;
  if ( *(_DWORD *)(v96 + 422) != 65537 )
    goto LABEL_73;
  *(_DWORD *)(v96 + 422) = 2;
  if ( (*v11 & 2) != 0 )
    *(_DWORD *)(v10 + 192) = 16 * *(_DWORD *)(v10 + 40);
  v52 = (_QWORD *)(v10 + 64);
  v53 = (_QWORD *)(v10 + 56);
  if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
  {
    v54 = v10 + 144;
    v55 = *(_QWORD *)v54;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v56 = v55 == v54;
    if ( v55 == v54 )
    {
      v10 = v96;
    }
    else
    {
      v57 = *(_QWORD *)(*(_QWORD *)v54 + 16LL) + *(unsigned int *)(*(_QWORD *)v54 + 24LL);
      v10 = v96;
      if ( v57 == *(_QWORD *)(v96 + 32) )
      {
LABEL_69:
        *v52 = (unsigned int)(34 * *(_DWORD *)(v10 + 40));
        goto LABEL_70;
      }
      v56 = 0;
    }
    if ( !v56 )
      goto LABEL_70;
    goto LABEL_69;
  }
LABEL_70:
  *v53 = (unsigned int)(34 * *(_DWORD *)(v10 + 40));
  v58 = *(_DWORD *)(v10 + 40);
  if ( *(_QWORD *)(v10 + 160) == 3 * v58 )
    *(_QWORD *)(v10 + 160) = (unsigned int)(18 * v58);
LABEL_73:
  LfsWriteLfsRestart(v10, 0LL, 0LL, 0LL);
  LfsWriteLfsRestart(v10, 1LL, 0LL, v59);
  if ( a3 )
    goto LABEL_7;
LABEL_134:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v15);
}
