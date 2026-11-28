/*
 * XREFs of LfsWriteRestartArea @ 0x1C014F504
 * Callers:
 *     LfsWrite @ 0x1C0106C30 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000ABFC (LfsReleaseLch.c)
 *     LfsFlushLfcbPriv @ 0x1C001F000 (LfsFlushLfcbPriv.c)
 *     LfsFlushHeadOfTheLog @ 0x1C002084C (LfsFlushHeadOfTheLog.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C0107110 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsDeallocateLbcb @ 0x1C0141BF4 (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C0150190 (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C0150858 (LfsSetBaseLsnPriv.c)
 *     LfsFlushLogPages @ 0x1C017CB3C (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C018C90C (LfsPinOrMapData.c)
 *     LfsClearLogFile @ 0x1C0283A74 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0283F08 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, char a4, unsigned __int64 *a5)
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
  __int64 v31; // r9
  int v32; // esi
  size_t v33; // r8
  LARGE_INTEGER *v34; // rdi
  LARGE_INTEGER *v35; // rdx
  char *v36; // rcx
  LARGE_INTEGER v37; // rdi
  int v38; // eax
  unsigned int *v39; // r14
  _QWORD *v40; // rdx
  _QWORD *v41; // r15
  __int64 v42; // rbx
  __int64 v43; // rax
  bool v44; // cl
  __int64 v45; // rdx
  __int64 v46; // r9
  unsigned int v47; // esi
  _QWORD *v48; // rdx
  _QWORD *v49; // r8
  __int64 v50; // rbx
  __int64 v51; // rax
  bool v52; // cl
  __int64 v53; // rcx
  int v54; // edx
  __int64 v55; // r9
  unsigned int v56; // edx
  unsigned int v57; // r8d
  int v58; // eax
  char *v59; // r14
  int v60; // edx
  unsigned __int16 v61; // cx
  unsigned __int16 v62; // ax
  unsigned __int16 v63; // r13
  unsigned int v64; // r9d
  char *v65; // rcx
  unsigned __int16 i; // dx
  unsigned int v67; // edx
  unsigned int v68; // ecx
  int v69; // r8d
  __int64 v70; // r12
  __int64 v71; // rdx
  _QWORD *v72; // rcx
  size_t v73; // r8
  __int64 v74; // rcx
  unsigned __int64 v75; // rdi
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // r8
  unsigned __int64 v78; // rdi
  unsigned __int64 v79; // rdi
  unsigned __int64 v80; // r8
  int Timeout; // [rsp+20h] [rbp-138h]
  int v82; // [rsp+28h] [rbp-130h]
  _BYTE v83[4]; // [rsp+64h] [rbp-F4h] BYREF
  NTSTATUS v84; // [rsp+68h] [rbp-F0h] BYREF
  LARGE_INTEGER v85; // [rsp+70h] [rbp-E8h]
  void *Src; // [rsp+78h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v88; // [rsp+88h] [rbp-D0h]
  __int64 v89; // [rsp+90h] [rbp-C8h]
  int v90; // [rsp+98h] [rbp-C0h] BYREF
  unsigned int v91; // [rsp+9Ch] [rbp-BCh]
  LARGE_INTEGER v92; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v93; // [rsp+A8h] [rbp-B0h]
  char *v94; // [rsp+B0h] [rbp-A8h]
  char *v95; // [rsp+B8h] [rbp-A0h]
  __int64 v96; // [rsp+C0h] [rbp-98h]
  __int64 v97; // [rsp+C8h] [rbp-90h]
  __int64 v98; // [rsp+D0h] [rbp-88h]
  __int64 v99; // [rsp+D8h] [rbp-80h]
  __int128 v100; // [rsp+E0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK v101; // [rsp+F0h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+100h] [rbp-58h] BYREF
  __int64 v103; // [rsp+118h] [rbp-40h]
  char v106; // [rsp+178h] [rbp+20h]

  v106 = a4;
  v100 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v99 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  v98 = v9;
  v10 = v9;
  v88 = v9;
  v89 = v9;
  v97 = v9;
  v11 = (_DWORD *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v106 &= 0xF9u;
  v12 = v9 + 200;
  v96 = v9 + 200;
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
    v103 = v17;
    if ( *a5 )
      LfsSetBaseLsnPriv(v10, v17, *a5, 0LL);
    *(_QWORD *)&v100 = a3;
    DWORD2(v100) = a2;
    LfsWriteLogRecordIntoLogPage(v10, a1, 1, (char **)&v100, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, a5);
    *(_QWORD *)(v17 + 8) = *a5;
    if ( !v8 )
      goto LABEL_10;
    if ( (*v11 & 0x80000) != 0 || (v106 & 2) == 0 || *(__int16 *)(v10 + 422) < 2 )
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
    v85.QuadPart = 0LL;
    v93 = 0LL;
    Status = 0;
    v84 = 0;
    v22.QuadPart = 0LL;
    v92.QuadPart = 0LL;
    v23 = (_QWORD *)(v10 + 128);
    v24 = *(_QWORD **)(v10 + 128);
    v25 = (__int64)(v24 - 1);
    v93 = (__int64)(v24 - 1);
    if ( v24 == (_QWORD *)(v10 + 128) )
      goto LABEL_19;
    if ( *(_QWORD *)(v25 + 96) > *(_QWORD *)(v10 + 280) )
    {
      *(_WORD *)(*(_QWORD *)v96 + 14LL) |= 2u;
      LfsWriteLfsRestart(v10, 1LL, 0LL, v19);
      v24 = (_QWORD *)*v23;
      v25 = *v23 - 8LL;
      v93 = v25;
    }
    if ( v24 == v23
      || (v19 = *(unsigned int *)(v25 + 52),
          v27.QuadPart = v19 + *(_QWORD *)(v25 + 40),
          v27.QuadPart != *(_QWORD *)(v10 + 176))
      || (v56 = *(_DWORD *)(v25 + 64), v56 <= (unsigned int)v19) )
    {
LABEL_19:
      Src = 0LL;
      v83[0] = 0;
      v90 = 0;
      v26 = *v11 & 0x10;
      v27 = *(LARGE_INTEGER *)(v10 + 64);
      if ( v26 )
      {
        v28 = *(unsigned int *)(v89 + 40);
      }
      else
      {
        v28 = *(unsigned int *)(v89 + 40);
        if ( v27.QuadPart == *(_QWORD *)(v10 + 56) )
          v27 = *(LARGE_INTEGER *)(v10 + 32);
        v27.QuadPart -= v28;
      }
      v85 = v27;
      v29 = *(_DWORD *)(v10 + 188);
      if ( v26 && (v19 = v29, v29 + *(_QWORD *)(v10 + 176) == v27.QuadPart + (unsigned int)v28) )
      {
        v20 = (LARGE_INTEGER *)(v29 + *(_QWORD *)(v10 + 528));
        LOBYTE(v82) = 1;
        LOBYTE(Timeout) = 0;
        LOBYTE(v19) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
          v10,
          (LARGE_INTEGER)v27.QuadPart,
          v28,
          v19,
          Timeout,
          v82,
          v83,
          &Src,
          &Bcb,
          &v90);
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
        if ( qword_1C00955B8 && (int)qword_1C00955B8(*(_QWORD *)(v10 + 24)) < 0 )
          ++*(_DWORD *)(v10 + 364);
        v32 = 0;
      }
      else
      {
        LOBYTE(v82) = 1;
        LOBYTE(Timeout) = 0;
        LOBYTE(v19) = 1;
        v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
                v10,
                (LARGE_INTEGER)v27.QuadPart,
                v28,
                v19,
                Timeout,
                v82,
                v83,
                &Src,
                &Bcb,
                &v90);
        if ( v32 >= 0 )
        {
          v73 = *(unsigned int *)(v10 + 40);
          v20 = (LARGE_INTEGER *)(v73 + *(_QWORD *)(v10 + 528));
          memmove(v20, Src, v73);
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
      v94 = 0LL;
      v95 = 0LL;
      v57 = -*(_DWORD *)(v10 + 40) & (*(_DWORD *)(v10 + 40) - v19 + v56 - 1);
      v58 = v57 / *(_DWORD *)(v10 + 40);
      LODWORD(v89) = v58;
      v20 = (LARGE_INTEGER *)(*(_QWORD *)(v10 + 528) + v57);
      v59 = (char *)(v19 + *(_QWORD *)(v25 + 72));
      v95 = v59;
      v85 = v27;
      while ( 1 )
      {
        v60 = (unsigned __int16)v58 - 1;
        v61 = v58 - 1;
        v62 = 1;
        if ( v60 >= 1 )
          v62 = v61;
        v63 = v62;
        v64 = *(_DWORD *)(v10 + 40) * v62;
        v85.LowPart = v64;
        v65 = v59;
        v94 = v59;
        for ( i = 1; i <= v62; ++i )
        {
          *((_WORD *)v65 + 11) = i;
          *((_WORD *)v65 + 10) = v62;
          v65 += *(unsigned int *)(v10 + 40);
          v94 = v65;
        }
        *(_DWORD *)(v25 + 52) += v64;
        v67 = *(_DWORD *)(v25 + 52);
        v68 = *(_DWORD *)(v25 + 64);
        if ( v67 >= v68 )
        {
          v69 = *(_DWORD *)(v10 + 40);
          if ( v69 - (v68 & (v69 - 1)) >= *(unsigned __int16 *)(v10 + 96) )
            *(_DWORD *)(v25 + 52) = v67 - v69;
        }
        v70 = v64;
        MmSetAddressRangeModified(v59, v64);
        LfsFlushLfcbPriv(v10, v27, v85.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v84, &v92);
        if ( v63 >= (unsigned __int16)v89 )
          break;
        v27.QuadPart += v70;
        v85 = v27;
        v59 += v70;
        v95 = v59;
        LOWORD(v58) = 1;
        LODWORD(v89) = 1;
      }
      if ( (*(_DWORD *)(v25 + 108) & 2) == 0 && *(_DWORD *)(v25 + 52) == *(_DWORD *)(v25 + 48) )
      {
        v71 = *(_QWORD *)(v25 + 8);
        v72 = *(_QWORD **)(v25 + 16);
        if ( *(_QWORD *)(v71 + 8) != v25 + 8 || *v72 != v25 + 8 )
          __fastfail(3u);
        *v72 = v71;
        *(_QWORD *)(v71 + 8) = v72;
        LfsDeallocateLbcb(v10, (_QWORD *)v25);
      }
      if ( qword_1C00955B8 && (int)qword_1C00955B8(*(_QWORD *)(v10 + 24)) < 0 )
        ++*(_DWORD *)(v10 + 364);
      v32 = 0;
      Status = v84;
      v22 = v92;
    }
    *(_QWORD *)(v10 + 176) = 0LL;
    *(_QWORD *)(v10 + 184) = 0LL;
    if ( v32 < 0 )
      goto LABEL_41;
    memset(&Event, 0, sizeof(Event));
    v101 = 0LL;
    if ( *(__int16 *)(v10 + 422) < 2 )
      v20[1].QuadPart = 0LL;
    else
      v20[7].HighPart = 0;
    v20[2].HighPart = 65537;
    v20[1] = v27;
    v33 = *(unsigned int *)(v10 + 40);
    v34 = (LARGE_INTEGER *)(v33 + *(_QWORD *)(v10 + 528));
    v35 = v20;
    if ( v20 == v34 )
    {
      v36 = (char *)v34 + v33;
    }
    else
    {
      memmove((void *)(v33 + *(_QWORD *)(v10 + 528)), v20, v33);
      v33 = *(unsigned int *)(v97 + 40);
      v36 = (char *)v34 + v33;
      if ( v20 == (LARGE_INTEGER *)((char *)v34 + v33) )
      {
LABEL_35:
        IoBuildPartialMdl(*(PMDL *)(v10 + 512), *(PMDL *)(v10 + 520), v34, 2 * *(_DWORD *)(v10 + 40));
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v37.QuadPart = (unsigned int)(2 * *(_DWORD *)(v10 + 40));
        v85 = v37;
        if ( (*(_DWORD *)(v10 + 428) & 0x4000000) != 0 )
          v38 = 0;
        else
          v38 = LfsFlushHeadOfTheLog(v10, (LARGE_INTEGER)v37.LowPart, &Event, &v101);
        if ( v38 == 259 )
          v38 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        if ( v38 < 0 || v101.Status < 0 )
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
            v39 = (unsigned int *)(v10 + 40);
            *(_DWORD *)(v10 + 192) = *(_DWORD *)(v10 + 40);
            v40 = (_QWORD *)(v10 + 64);
            v41 = (_QWORD *)(v10 + 56);
            if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
            {
              v42 = v10 + 144;
              v43 = *(_QWORD *)v42;
              _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
              v44 = v43 == v42;
              if ( v43 == v42 )
              {
                v10 = v88;
              }
              else
              {
                v74 = *(_QWORD *)(*(_QWORD *)v42 + 16LL) + *(unsigned int *)(*(_QWORD *)v42 + 24LL);
                v10 = v88;
                if ( v74 == *(_QWORD *)(v88 + 32) )
                  goto LABEL_46;
                v44 = 0;
              }
              if ( v44 )
LABEL_46:
                *v40 = 4 * *v39;
            }
            *v41 = 4 * *v39;
            if ( *(_QWORD *)(v10 + 160) == 18 * *v39 )
              *(_QWORD *)(v10 + 160) = 3 * *v39;
            *(_WORD *)(*(_QWORD *)(v10 + 200) + 14LL) |= 2u;
            LOBYTE(v40) = 1;
            LfsWriteLfsRestart(v10, v40, 0LL, v31);
            LOBYTE(v45) = 1;
            LfsWriteLfsRestart(v10, v45, 0LL, v46);
            if ( (v106 & 4) != 0 )
              *(_DWORD *)(v10 + 428) |= 0x20000u;
            if ( (v106 & 8) != 0 )
            {
              v47 = *v39;
              v91 = *v39;
              if ( qword_1C00955B8 && (int)qword_1C00955B8(*(_QWORD *)(v10 + 24)) < 0 )
                ++*(_DWORD *)(v10 + 364);
              v75 = *a5 << *(_DWORD *)(v10 + 120) >> ((unsigned __int8)*(_DWORD *)(v10 + 120) - 3);
              v76 = *v39;
              v77 = ((unsigned int)v75 & ((_DWORD)v76 - 1)) + a2 + 48LL;
              if ( v77 > v76 )
              {
                v47 += v76;
                v91 = v47;
              }
              v78 = -(int)v76 & v75;
              if ( v77 > v76 && v78 == *(_QWORD *)(v10 + 32) - v76 )
              {
                v79 = *v41 + v76;
                v80 = *(_QWORD *)(v10 + 32) - v47 - *v41;
              }
              else
              {
                LfsClearLogFile(v10, *v41, v78 - *v41);
                v79 = v47 + v78;
                v80 = *(_QWORD *)(v10 + 32) - v79;
              }
              LfsClearLogFile(v98, v79, v80);
              if ( qword_1C00955B8 && (int)qword_1C00955B8(*(_QWORD *)(v10 + 24)) < 0 )
                ++*(_DWORD *)(v10 + 364);
            }
            goto LABEL_11;
          }
          if ( v38 >= 0 )
          {
            if ( v101.Status < 0 )
              Status = v101.Status;
            v84 = Status;
          }
          else
          {
            Status = v38;
            v84 = v38;
          }
          v22 = v37;
          v92 = v37;
        }
LABEL_41:
        if ( Status >= 0 )
          goto LABEL_42;
        goto LABEL_119;
      }
      v35 = v20;
    }
    memmove(v36, v35, v33);
    goto LABEL_35;
  }
  *(_WORD *)(v13 + 14) = v16 & 0xFFFD;
  if ( !LfsForceUpgrade || (*v11 & 0x30000) != 0x10000 )
  {
    v10 = v88;
    goto LABEL_73;
  }
  v10 = v88;
  if ( *(_DWORD *)(v88 + 422) != 65537 )
    goto LABEL_73;
  *(_DWORD *)(v88 + 422) = 2;
  if ( (*v11 & 2) != 0 )
    *(_DWORD *)(v10 + 192) = 16 * *(_DWORD *)(v10 + 40);
  v48 = (_QWORD *)(v10 + 64);
  v49 = (_QWORD *)(v10 + 56);
  if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
  {
    v50 = v10 + 144;
    v51 = *(_QWORD *)v50;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v52 = v51 == v50;
    if ( v51 == v50 )
    {
      v10 = v88;
    }
    else
    {
      v53 = *(_QWORD *)(*(_QWORD *)v50 + 16LL) + *(unsigned int *)(*(_QWORD *)v50 + 24LL);
      v10 = v88;
      if ( v53 == *(_QWORD *)(v88 + 32) )
      {
LABEL_69:
        *v48 = (unsigned int)(34 * *(_DWORD *)(v10 + 40));
        goto LABEL_70;
      }
      v52 = 0;
    }
    if ( !v52 )
      goto LABEL_70;
    goto LABEL_69;
  }
LABEL_70:
  *v49 = (unsigned int)(34 * *(_DWORD *)(v10 + 40));
  v54 = *(_DWORD *)(v10 + 40);
  if ( *(_QWORD *)(v10 + 160) == 3 * v54 )
    *(_QWORD *)(v10 + 160) = (unsigned int)(18 * v54);
LABEL_73:
  LfsWriteLfsRestart(v10, 0LL, 0LL, 0LL);
  LfsWriteLfsRestart(v10, 1LL, 0LL, v55);
  if ( a3 )
    goto LABEL_7;
LABEL_134:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v15);
}
