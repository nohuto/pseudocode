/*
 * XREFs of LfsWriteRestartArea @ 0x1C0110EB0
 * Callers:
 *     LfsWrite @ 0x1C00C3C70 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000BC00 (LfsReleaseLch.c)
 *     LfsFlushHeadOfTheLog @ 0x1C000D250 (LfsFlushHeadOfTheLog.c)
 *     LfsFlushLfcbPriv @ 0x1C0020D80 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C4110 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteLfsRestart @ 0x1C0111A8C (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C0112224 (LfsSetBaseLsnPriv.c)
 *     LfsDeallocateLbcb @ 0x1C0115AC0 (LfsDeallocateLbcb.c)
 *     LfsFlushLogPages @ 0x1C013BCAC (LfsFlushLogPages.c)
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 *     LfsClearLogFile @ 0x1C0222EF0 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0223C18 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, char *a3, char a4, unsigned __int64 *a5)
{
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  _DWORD *v11; // r12
  __int64 v12; // r13
  __int64 v13; // rdx
  _QWORD *v14; // r14
  __int64 v15; // rdi
  __int16 v16; // ax
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  LARGE_INTEGER *v21; // r15
  NTSTATUS Status; // r14d
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // rsi
  int v26; // ecx
  LARGE_INTEGER v27; // rdi
  __int64 v28; // r8
  unsigned int v29; // edx
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // esi
  size_t v33; // r8
  LARGE_INTEGER *v34; // rdi
  LARGE_INTEGER *v35; // rdx
  char *v36; // rcx
  LARGE_INTEGER v37; // rdi
  NTSTATUS v38; // eax
  unsigned int *v39; // r14
  _QWORD *v40; // r8
  _QWORD *v41; // r15
  __int64 v42; // rcx
  __int64 v43; // rax
  bool v44; // dl
  __int64 v45; // rdx
  unsigned int v46; // esi
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rdi
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // r8
  _QWORD *v53; // r8
  _QWORD *v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rax
  bool v57; // dl
  int v58; // edx
  unsigned int v59; // edx
  unsigned int v60; // r8d
  int v61; // eax
  char *v62; // r14
  int v63; // edx
  unsigned __int16 v64; // cx
  unsigned __int16 v65; // ax
  unsigned __int16 v66; // r13
  unsigned int v67; // r9d
  char *v68; // rcx
  unsigned __int16 i; // dx
  unsigned int v70; // edx
  unsigned int v71; // ecx
  int v72; // r8d
  __int64 v73; // r12
  __int64 v74; // rdx
  _QWORD *v75; // rcx
  size_t v76; // r8
  int Timeout; // [rsp+20h] [rbp-138h]
  int v78; // [rsp+28h] [rbp-130h]
  _BYTE v79[4]; // [rsp+64h] [rbp-F4h] BYREF
  NTSTATUS v80; // [rsp+68h] [rbp-F0h] BYREF
  LARGE_INTEGER v81; // [rsp+70h] [rbp-E8h]
  void *Src; // [rsp+78h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v84; // [rsp+88h] [rbp-D0h]
  __int64 v85; // [rsp+90h] [rbp-C8h]
  _BYTE v86[4]; // [rsp+98h] [rbp-C0h] BYREF
  unsigned int v87; // [rsp+9Ch] [rbp-BCh]
  LARGE_INTEGER v88; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-B0h]
  char *v90; // [rsp+B0h] [rbp-A8h]
  char *v91; // [rsp+B8h] [rbp-A0h]
  __int64 v92; // [rsp+C0h] [rbp-98h]
  __int64 v93; // [rsp+C8h] [rbp-90h]
  __int64 v94; // [rsp+D0h] [rbp-88h]
  char *v95; // [rsp+D8h] [rbp-80h] BYREF
  unsigned int v96; // [rsp+E0h] [rbp-78h]
  _IO_STATUS_BLOCK v97; // [rsp+E8h] [rbp-70h] BYREF
  __int64 v98; // [rsp+F8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+100h] [rbp-58h] BYREF
  char v102; // [rsp+178h] [rbp+20h]

  v102 = a4;
  Bcb = 0LL;
  v8 = a4 & 1;
  v94 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  v93 = v9;
  v10 = v9;
  v84 = v9;
  v85 = v9;
  v92 = v9;
  v11 = (_DWORD *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v102 &= 0xF9u;
  v12 = v9 + 200;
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
    v98 = v17;
    if ( *a5 )
      LfsSetBaseLsnPriv(v10, v17, *a5);
    v95 = a3;
    v96 = a2;
    LfsWriteLogRecordIntoLogPage(v10, a1, 1, &v95, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, a5);
    *(_QWORD *)(v17 + 8) = *a5;
    if ( !v8 )
      goto LABEL_10;
    v20 = 2LL;
    if ( (*v11 & 0x80000) != 0 || (v102 & 2) == 0 || *(__int16 *)(v10 + 422) < 2 )
    {
      *(_WORD *)(*(_QWORD *)v12 + 14LL) |= 2u;
      LfsWriteLfsRestart(v10, 0LL, 0LL);
LABEL_10:
      LOBYTE(v18) = 1;
      LfsWriteLfsRestart(v10, v18, 0LL);
LABEL_11:
      v15 = a1;
      goto LABEL_132;
    }
    v21 = 0LL;
    Status = 0;
    v80 = 0;
    v23 = (_QWORD *)(v10 + 128);
    v24 = *(_QWORD **)(v10 + 128);
    v25 = (__int64)(v24 - 1);
    v89 = (__int64)(v24 - 1);
    if ( v24 != (_QWORD *)(v10 + 128) && *(_QWORD *)(v25 + 96) > *(_QWORD *)(v10 + 280) )
    {
      *(_WORD *)(*(_QWORD *)v12 + 14LL) |= 2u;
      LOBYTE(v20) = 1;
      LfsWriteLfsRestart(v10, v20, 0LL);
      v24 = (_QWORD *)*v23;
      v25 = *v23 - 8LL;
      v89 = v25;
    }
    if ( v24 == v23
      || (v19 = *(unsigned int *)(v25 + 52),
          v27.QuadPart = v19 + *(_QWORD *)(v25 + 40),
          v27.QuadPart != *(_QWORD *)(v10 + 176))
      || (v59 = *(_DWORD *)(v25 + 64), v59 <= (unsigned int)v19) )
    {
      v26 = *v11 & 0x10;
      v27 = *(LARGE_INTEGER *)(v10 + 64);
      if ( v26 )
      {
        v28 = *(unsigned int *)(v85 + 40);
      }
      else
      {
        v28 = *(unsigned int *)(v85 + 40);
        if ( v27.QuadPart == *(_QWORD *)(v10 + 56) )
          v27 = *(LARGE_INTEGER *)(v10 + 32);
        v27.QuadPart -= v28;
      }
      v81 = v27;
      v29 = *(_DWORD *)(v10 + 188);
      if ( v26 && (v19 = v29, v29 + *(_QWORD *)(v10 + 176) == v27.QuadPart + (unsigned int)v28) )
      {
        v21 = (LARGE_INTEGER *)(v29 + *(_QWORD *)(v10 + 528));
        LOBYTE(v78) = 1;
        LOBYTE(Timeout) = 0;
        LOBYTE(v19) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
          v10,
          (LARGE_INTEGER)v27.QuadPart,
          v28,
          v19,
          Timeout,
          v78,
          v79,
          &Src,
          &Bcb,
          v86);
        memmove(Src, v21, *(unsigned int *)(v10 + 40));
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
        if ( qword_1C0086618 && (int)_guard_dispatch_icall_fptr() < 0 )
          ++*(_DWORD *)(v10 + 364);
        v32 = 0;
      }
      else
      {
        LOBYTE(v78) = 1;
        LOBYTE(Timeout) = 0;
        LOBYTE(v19) = 1;
        v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsPinOrMapData)(
                v10,
                (LARGE_INTEGER)v27.QuadPart,
                v28,
                v19,
                Timeout,
                v78,
                v79,
                &Src,
                &Bcb,
                v86);
        if ( v32 >= 0 )
        {
          v76 = *(unsigned int *)(v10 + 40);
          v21 = (LARGE_INTEGER *)(v76 + *(_QWORD *)(v10 + 528));
          memmove(v21, Src, v76);
          if ( *(__int16 *)(v10 + 422) < 2 )
            v21[1] = v27;
          else
            v21[7].HighPart = v27.LowPart;
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
    }
    else
    {
      v60 = -*(_DWORD *)(v10 + 40) & (*(_DWORD *)(v10 + 40) - v19 + v59 - 1);
      v61 = v60 / *(_DWORD *)(v10 + 40);
      LODWORD(v85) = v61;
      v21 = (LARGE_INTEGER *)(*(_QWORD *)(v10 + 528) + v60);
      v62 = (char *)(v19 + *(_QWORD *)(v25 + 72));
      v91 = v62;
      v81 = v27;
      while ( 1 )
      {
        v63 = (unsigned __int16)v61 - 1;
        v64 = v61 - 1;
        v65 = 1;
        if ( v63 >= 1 )
          v65 = v64;
        v66 = v65;
        v67 = *(_DWORD *)(v10 + 40) * v65;
        v81.LowPart = v67;
        v68 = v62;
        v90 = v62;
        for ( i = 1; i <= v65; ++i )
        {
          *((_WORD *)v68 + 11) = i;
          *((_WORD *)v68 + 10) = v65;
          v68 += *(unsigned int *)(v10 + 40);
          v90 = v68;
        }
        *(_DWORD *)(v25 + 52) += v67;
        v70 = *(_DWORD *)(v25 + 52);
        v71 = *(_DWORD *)(v25 + 64);
        if ( v70 >= v71 )
        {
          v72 = *(_DWORD *)(v10 + 40);
          if ( v72 - (v71 & (v72 - 1)) >= *(unsigned __int16 *)(v10 + 96) )
            *(_DWORD *)(v25 + 52) = v70 - v72;
        }
        v73 = v67;
        MmSetAddressRangeModified(v62, v67);
        LfsFlushLfcbPriv(v10, v27, v81.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v80, &v88);
        if ( v66 >= (unsigned __int16)v85 )
          break;
        v27.QuadPart += v73;
        v81 = v27;
        v62 += v73;
        v91 = v62;
        LOWORD(v61) = 1;
        LODWORD(v85) = 1;
      }
      if ( (*(_DWORD *)(v25 + 108) & 2) == 0 && *(_DWORD *)(v25 + 52) == *(_DWORD *)(v25 + 48) )
      {
        v74 = *(_QWORD *)(v25 + 8);
        v75 = *(_QWORD **)(v25 + 16);
        if ( *(_QWORD *)(v74 + 8) != v25 + 8 || *v75 != v25 + 8 )
          __fastfail(3u);
        *v75 = v74;
        *(_QWORD *)(v74 + 8) = v75;
        LfsDeallocateLbcb(v10, v25);
      }
      if ( qword_1C0086618 && (int)_guard_dispatch_icall_fptr() < 0 )
        ++*(_DWORD *)(v10 + 364);
      v32 = 0;
      Status = v80;
    }
    *(_QWORD *)(v10 + 176) = 0LL;
    *(_QWORD *)(v10 + 184) = 0LL;
    if ( v32 < 0 )
      goto LABEL_41;
    if ( *(__int16 *)(v10 + 422) < 2 )
      v21[1].QuadPart = 0LL;
    else
      v21[7].HighPart = 0;
    v21[2].HighPart = 65537;
    v21[1] = v27;
    v33 = *(unsigned int *)(v10 + 40);
    v34 = (LARGE_INTEGER *)(v33 + *(_QWORD *)(v10 + 528));
    v35 = v21;
    if ( v21 == v34 )
    {
      v36 = (char *)v34 + v33;
    }
    else
    {
      memmove((void *)(v33 + *(_QWORD *)(v10 + 528)), v21, v33);
      v33 = *(unsigned int *)(v92 + 40);
      v36 = (char *)v34 + v33;
      if ( v21 == (LARGE_INTEGER *)((char *)v34 + v33) )
      {
LABEL_35:
        IoBuildPartialMdl(*(PMDL *)(v10 + 512), *(PMDL *)(v10 + 520), v34, 2 * *(_DWORD *)(v10 + 40));
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v37.QuadPart = (unsigned int)(2 * *(_DWORD *)(v10 + 40));
        v81 = v37;
        if ( (*(_DWORD *)(v10 + 428) & 0x4000000) != 0 )
          v38 = 0;
        else
          v38 = LfsFlushHeadOfTheLog(v10, (LARGE_INTEGER)v37.LowPart, &Event, &v97);
        if ( v38 == 259 )
          v38 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        if ( v38 < 0 || v97.Status < 0 )
        {
          if ( Status < 0 )
          {
LABEL_122:
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
            *(LARGE_INTEGER *)(*(_QWORD *)(v10 + 200) + 48LL) = v88;
            *(_DWORD *)(*(_QWORD *)(v10 + 200) + 44LL) = Status;
            *(_QWORD *)(*(_QWORD *)(v10 + 200) + 56LL) = *(_QWORD *)(v10 + 280);
            LfsIncrementFailedFlushCount(v10, (unsigned int)Status);
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v10 + 456) + 120LL));
            _guard_dispatch_icall_fptr();
LABEL_42:
            *(_DWORD *)(v10 + 422) = 65537;
            v39 = (unsigned int *)(v10 + 40);
            *(_DWORD *)(v10 + 192) = *(_DWORD *)(v10 + 40);
            v40 = (_QWORD *)(v10 + 64);
            v41 = (_QWORD *)(v10 + 56);
            if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
            {
              v42 = v10 + 144;
              v43 = *(_QWORD *)(v10 + 144);
              _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
              v44 = v43 == v10 + 144;
              v10 = v84;
              if ( !v44 )
              {
                if ( *(_QWORD *)(*(_QWORD *)v42 + 16LL) + *(unsigned int *)(*(_QWORD *)v42 + 24LL) == *(_QWORD *)(v84 + 32) )
                  goto LABEL_45;
                v44 = 0;
              }
              if ( v44 )
LABEL_45:
                *v40 = 4 * *v39;
            }
            *v41 = 4 * *v39;
            if ( *(_QWORD *)(v10 + 160) == 18 * *v39 )
              *(_QWORD *)(v10 + 160) = 3 * *v39;
            *(_WORD *)(*(_QWORD *)(v10 + 200) + 14LL) |= 2u;
            LOBYTE(v31) = 1;
            LfsWriteLfsRestart(v10, v31, 0LL);
            LOBYTE(v45) = 1;
            LfsWriteLfsRestart(v10, v45, 0LL);
            if ( (v102 & 4) != 0 )
              *(_DWORD *)(v10 + 428) |= 0x20000u;
            if ( (v102 & 8) != 0 )
            {
              v46 = *v39;
              v87 = *v39;
              if ( qword_1C0086618 && (int)_guard_dispatch_icall_fptr() < 0 )
                ++*(_DWORD *)(v10 + 364);
              v47 = *a5 << *(_DWORD *)(v10 + 120) >> ((unsigned __int8)*(_DWORD *)(v10 + 120) - 3);
              v48 = *v39;
              v49 = ((unsigned int)v47 & ((_DWORD)v48 - 1)) + a2 + 48LL;
              if ( v49 > v48 )
              {
                v46 += v48;
                v87 = v46;
              }
              v50 = -(int)v48 & v47;
              if ( v49 > v48 && v50 == *(_QWORD *)(v10 + 32) - v48 )
              {
                v51 = *v41 + v48;
                v52 = *(_QWORD *)(v10 + 32) - v46 - *v41;
              }
              else
              {
                LfsClearLogFile(v10, *v41, v50 - *v41);
                v51 = v46 + v50;
                v52 = *(_QWORD *)(v10 + 32) - v51;
              }
              LfsClearLogFile(v93, v51, v52);
              if ( qword_1C0086618 && (int)_guard_dispatch_icall_fptr() < 0 )
                ++*(_DWORD *)(v10 + 364);
            }
            goto LABEL_11;
          }
          if ( v38 >= 0 )
          {
            if ( v97.Status < 0 )
              Status = v97.Status;
            v80 = Status;
          }
          else
          {
            Status = v38;
            v80 = v38;
          }
          v88 = v37;
        }
LABEL_41:
        if ( Status >= 0 )
          goto LABEL_42;
        goto LABEL_122;
      }
      v35 = v21;
    }
    memmove(v36, v35, v33);
    goto LABEL_35;
  }
  *(_WORD *)(v13 + 14) = v16 & 0xFFFD;
  if ( !LfsForceUpgrade || (*v11 & 0x30000) != 0x10000 )
  {
    v10 = v84;
    goto LABEL_76;
  }
  v10 = v84;
  if ( *(_DWORD *)(v84 + 422) != 65537 )
    goto LABEL_76;
  *(_DWORD *)(v84 + 422) = 2;
  if ( (*v11 & 2) != 0 )
    *(_DWORD *)(v10 + 192) = 16 * *(_DWORD *)(v10 + 40);
  v53 = (_QWORD *)(v10 + 64);
  v54 = (_QWORD *)(v10 + 56);
  if ( *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 56) )
  {
    v55 = v10 + 144;
    v56 = *(_QWORD *)(v10 + 144);
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v57 = v56 == v10 + 144;
    v10 = v84;
    if ( !v57 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v55 + 16LL) + *(unsigned int *)(*(_QWORD *)v55 + 24LL) == *(_QWORD *)(v84 + 32) )
      {
LABEL_72:
        *v53 = (unsigned int)(34 * *(_DWORD *)(v84 + 40));
        goto LABEL_73;
      }
      v57 = 0;
    }
    if ( !v57 )
      goto LABEL_73;
    goto LABEL_72;
  }
LABEL_73:
  *v54 = (unsigned int)(34 * *(_DWORD *)(v10 + 40));
  v58 = *(_DWORD *)(v10 + 40);
  if ( *(_QWORD *)(v10 + 160) == 3 * v58 )
    *(_QWORD *)(v10 + 160) = (unsigned int)(18 * v58);
LABEL_76:
  LfsWriteLfsRestart(v10, 0LL, 0LL);
  LfsWriteLfsRestart(v10, 1LL, 0LL);
  if ( a3 )
    goto LABEL_7;
LABEL_132:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v15);
}
