/*
 * XREFs of NtfsCopyWriteA @ 0x1C00C3BA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0003350 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000340C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C0020D20 (NtfsGetScbFileSizes.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012DC50 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsCopyWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG a3,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  LARGE_INTEGER *v7; // r14
  PFILE_OBJECT v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  ULONG v14; // ecx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _DWORD *v17; // r15
  LARGE_INTEGER v18; // rcx
  char v19; // si
  __int64 v20; // r14
  bool v21; // zf
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rsi
  __int64 v26; // r14
  char v27; // al
  __int64 *v28; // r15
  LONGLONG v29; // rcx
  char v30; // cl
  ULONG v31; // r14d
  __int64 v32; // r9
  PLARGE_INTEGER v33; // r10
  __int16 v34; // r8
  int v35; // edx
  __int64 v36; // rcx
  int v37; // ecx
  int v38; // r9d
  int v40; // ecx
  int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // r15
  int v44; // edx
  signed __int64 v45; // rcx
  signed __int64 v46; // r12
  signed __int64 v47; // r8
  signed __int64 v48; // r15
  LONGLONG v49; // r14
  int v50; // edx
  signed __int64 v51; // rcx
  signed __int64 v52; // r15
  char v53; // [rsp+30h] [rbp-2D8h]
  char v55; // [rsp+32h] [rbp-2D6h]
  char v56; // [rsp+33h] [rbp-2D5h] BYREF
  ULONG BytesToWrite; // [rsp+34h] [rbp-2D4h]
  __int64 v58; // [rsp+38h] [rbp-2D0h]
  _BYTE *v59; // [rsp+40h] [rbp-2C8h] BYREF
  PLARGE_INTEGER v60; // [rsp+48h] [rbp-2C0h]
  LARGE_INTEGER v61; // [rsp+50h] [rbp-2B8h] BYREF
  ULONG v62; // [rsp+58h] [rbp-2B0h]
  LONGLONG v63; // [rsp+60h] [rbp-2A8h]
  PFILE_OBJECT v64; // [rsp+70h] [rbp-298h]
  __int64 v65; // [rsp+78h] [rbp-290h]
  __int64 v66; // [rsp+80h] [rbp-288h]
  __int64 v67; // [rsp+88h] [rbp-280h]
  PFILE_OBJECT v68; // [rsp+90h] [rbp-278h]
  __int64 v69; // [rsp+A0h] [rbp-268h]
  _QWORD v70[2]; // [rsp+A8h] [rbp-260h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-250h]
  _BYTE v72[496]; // [rsp+D0h] [rbp-238h] BYREF

  BytesToWrite = a3;
  v7 = FileOffset;
  v60 = FileOffset;
  v8 = FileObject;
  v64 = FileObject;
  v68 = FileObject;
  v62 = a3;
  v65 = a6;
  v63 = 0LL;
  v70[0] = 0LL;
  v70[1] = 0LL;
  v71 = 0LL;
  v56 = 0;
  v55 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v9 = *((_QWORD *)v8 + 3);
  v66 = v9;
  v10 = *((_QWORD *)v8 + 4);
  v69 = v10;
  v67 = v10;
  if ( (*(_DWORD *)(v9 + 496) & 0x10000000) != 0 )
    return 0;
  if ( (*((_DWORD *)v8 + 20) & 0x10) != 0 )
    return 0;
  if ( !CcCanIWrite(v8, BytesToWrite, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush(v8, v7, BytesToWrite) )
    return 0;
  if ( !*(_QWORD *)(v9 + 16) )
    return 0;
  v11 = *(_QWORD *)(v9 + 512);
  if ( v11 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
  {
    v12 = *(_QWORD *)(v9 + 168);
    v13 = *(_QWORD *)(v12 + 320);
    if ( (!v13 || !*(_QWORD *)(v13 + 24)) && (*(_DWORD *)(v12 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( *((_QWORD *)v8 + 5) != *(_QWORD *)(v9 + 272) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  v14 = BytesToWrite;
  *(_QWORD *)(a7 + 8) = BytesToWrite;
  if ( !v14 )
    return 1;
  KeEnterCriticalRegion();
  v59 = v72;
  memset(v72, 0, sizeof(v72));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v59);
  v15 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL);
  v16 = (unsigned __int64)v59;
  *((_QWORD *)v59 + 12) = v15;
  if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
  {
    v17 = (_DWORD *)(v16 + 16);
    *(_DWORD *)(v16 + 16) |= 0x100000u;
  }
  else
  {
    v17 = v59 + 16;
    *((_DWORD *)v59 + 4) &= ~0x100000u;
  }
  v18 = *v7;
  v58 = v7->QuadPart + BytesToWrite;
  v61 = v18;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(v9 + 496) & 0x20) == 0
    && ((*(_WORD *)(v9 + 444) & 0xC0FF) != 0 || (*(_BYTE *)(v9 + 184) & 8) != 0)
    && *(_DWORD *)(v9 + 240) == 128
    && !*(_DWORD *)(v9 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3867313LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    v53 = 0;
    goto LABEL_75;
  }
  if ( *(_BYTE *)(v9 + 444) )
  {
    v19 = NtfsAcquirePagingResourceExclusive((__int64)v59, v9, a4);
    goto LABEL_26;
  }
  v19 = 0;
  v20 = 0LL;
  if ( *(_WORD *)v9 == 1794 )
  {
    v20 = v9;
  }
  else if ( *(_QWORD *)(v9 + 16) )
  {
    v20 = *(_QWORD *)(v9 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v20 + 16) & 0x200) == 0
      || (*v17 & 0x40000000) != 0
      || (*(_DWORD *)(*((_QWORD *)v59 + 17) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 2160LL)) )
    {
      v21 = v19 == 0;
      if ( v19 )
        goto LABEL_23;
      goto LABEL_77;
    }
    if ( v19 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
      v19 = 0;
    }
    if ( !a4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v20 + 96) + 9488LL), Executive, 0, 0, 0LL);
LABEL_77:
    v19 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 112), a4);
  }
  while ( v19 );
  v21 = v19 == 0;
LABEL_23:
  v8 = v64;
  if ( !v21 && *(_BYTE *)(v9 + 444) )
  {
    v42 = v9;
    if ( *(_WORD *)v9 != 1794 )
      v42 = *(_QWORD *)(v9 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
    v19 = NtfsAcquirePagingResourceExclusive((__int64)v59, v9, a4);
  }
  v7 = v60;
LABEL_26:
  v53 = v19;
  if ( !v19 )
    goto LABEL_75;
  if ( (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
  {
    v22 = *(_QWORD *)(v9 + 168);
    v23 = *(_QWORD *)(v22 + 320);
    if ( !v23 || !*(_QWORD *)(v23 + 24) )
    {
      v24 = *(_DWORD *)(v22 + 4);
      if ( (v24 & 0x20100) == 0
        && ((v24 & 0x20000000) != 0 || (v24 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
      {
        goto LABEL_83;
      }
    }
  }
  if ( v7->QuadPart >= 0 && v58 <= *(_QWORD *)(v9 + 40) )
  {
    v25 = v9 + 144;
    v26 = v9 + 104;
    v27 = 0;
  }
  else
  {
    v25 = v9 + 144;
    v26 = v9 + 104;
    FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144);
    v27 = 1;
    v55 = 1;
  }
  v28 = (__int64 *)v60;
  while ( 1 )
  {
    NtfsGetScbFileSizes(v9, v70, v27);
    if ( *v28 >= 0 && v58 <= v71 )
      break;
    if ( v55 )
    {
      NtfsGetIoAtEof((__int64)v59, v9, *v28, BytesToWrite, 1, &v56);
      if ( v56 )
      {
        if ( *v28 < 0 )
          v61 = *(LARGE_INTEGER *)(v9 + 32);
        v29 = v61.QuadPart + BytesToWrite;
        v58 = v29;
        v63 = *(_QWORD *)(v9 + 32);
        if ( v29 > v63 && ((*(_DWORD *)(v9 + 184) & 8) != 0 || v29 > *(_QWORD *)(v9 + 24)) )
          v58 = 0x7FFFFFFFFFFFFFFFLL;
      }
      break;
    }
    FsRtlAcquireHeaderMutex(v9 + 104, v25);
    v27 = 1;
    v55 = 1;
  }
  if ( v55 )
    FsRtlReleaseHeaderMutex(v26, v25);
  if ( !*((_QWORD *)v8 + 6)
    || (v30 = *(_BYTE *)(v9 + 5)) == 0
    || v58 > *(_QWORD *)(v9 + 24)
    || v61.QuadPart > *(_QWORD *)(v9 + 40)
    || (v31 = BytesToWrite, v30 == 2) && !NtfsFastIoCheckIfPossibleInternal((int)v59, v8, &v61, BytesToWrite, a5, 0)
    || (IoSetTopLevelIrp((PIRP)4), v53 = CcCopyWriteEx(v8, &v61, v31, a4, v65, 0LL), IoSetTopLevelIrp(0LL), !v53) )
  {
LABEL_83:
    v53 = 0;
    if ( !v56 )
      goto LABEL_72;
    FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144);
    v40 = *(_DWORD *)(v9 + 184);
    if ( (v40 & 0x20000) == 0 || *(_QWORD *)(v9 + 32) >= v63 )
      goto LABEL_85;
    v49 = *(_QWORD *)(v9 + 448);
    if ( v63 < v49 )
      v49 = v63;
    if ( v49 <= *(_QWORD *)(v9 + 40) )
    {
LABEL_85:
      *(_QWORD *)(v9 + 32) = v63;
      goto LABEL_71;
    }
    if ( (v40 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867597LL);
    v50 = *(_DWORD *)(v9 + 184);
    if ( (v50 & 0x20000) != 0 )
    {
      v51 = *(_QWORD *)(v9 + 448);
      if ( v51 < v49 )
      {
        if ( (v50 & 0x200) == 0 || !NtfsStatusDebugFlags )
          goto LABEL_222;
        goto LABEL_221;
      }
      if ( *(_QWORD *)(v9 + 40) > v49 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
        {
          if ( v49 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v52 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v52 < v51 )
            {
              if ( (v50 & 0x200) != 0 && v51 != v52 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867597LL);
              *(_QWORD *)(v9 + 448) = v52;
            }
            goto LABEL_223;
          }
          if ( (v50 & 0x200) == 0 || v51 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
            goto LABEL_222;
        }
        else if ( (v50 & 0x200) == 0 || v51 == v49 || !NtfsStatusDebugFlags )
        {
          goto LABEL_222;
        }
LABEL_221:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867597LL);
LABEL_222:
        *(_QWORD *)(v9 + 448) = v49;
      }
    }
LABEL_223:
    *(_QWORD *)(v9 + 40) = v49;
    goto LABEL_85;
  }
  v32 = *(_QWORD *)(v9 + 168);
  if ( !v10 || (*(_BYTE *)(v10 + 4) & 0x70) == 0x70 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(*(_QWORD *)(v9 + 168), 0LL);
  }
  else
  {
    v33 = (PLARGE_INTEGER)MEMORY[0xFFFFF78000000014];
    v60 = (PLARGE_INTEGER)MEMORY[0xFFFFF78000000014];
    v34 = *(_WORD *)(*(_QWORD *)(v32 + 104) + 4LL);
    if ( (v34 & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v32 + 104) + 4LL), 0xFFF8u);
      v33 = v60;
      if ( (v34 & 2) != 0 )
        *(_QWORD *)(v32 + 136) = v60;
      if ( (v34 & 4) != 0 )
        *(_QWORD *)(v32 + 144) = v33;
      if ( (v34 & 1) != 0 && ((dword_1C008F654 & 1) == 0 || (v34 & 6) != 0 || (*(_DWORD *)(v32 + 4) & 0x10) != 0) )
        *(_QWORD *)(v32 + 192) = v33;
    }
    v35 = *(_DWORD *)(v10 + 4);
    if ( (v35 & 0x10) == 0 && (v34 & 2) == 0 )
    {
      *(_QWORD *)(v32 + 136) = v33;
      v35 = *(_DWORD *)(v10 + 4);
    }
    if ( (v35 & 0x20) == 0 && (v34 & 4) == 0 )
    {
      *(_QWORD *)(v32 + 144) = v33;
      v35 = *(_DWORD *)(v69 + 4);
    }
    if ( (v35 & 0x40) == 0
      && (v34 & 1) == 0
      && ((dword_1C008F654 & 1) == 0 || (v35 & 0x30) != 0x30 || (v34 & 6) != 0 || (*(_DWORD *)(v32 + 4) & 0x10) != 0) )
    {
      *(_QWORD *)(v32 + 192) = v33;
    }
  }
  *((_DWORD *)v8 + 20) |= 0x1000u;
  *((_QWORD *)v8 + 13) = v61.QuadPart + v31;
  if ( !v56 )
    goto LABEL_72;
  FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144);
  *((_DWORD *)v8 + 20) |= 0x2000u;
  v36 = *(_QWORD *)(v9 + 32);
  if ( v58 > v36 )
  {
    v41 = *(_DWORD *)(v9 + 184);
    if ( (v41 & 0x20000) == 0 || v36 >= v58 )
      goto LABEL_87;
    v43 = *(_QWORD *)(v9 + 448);
    if ( v58 < v43 )
      v43 = v58;
    if ( v43 <= *(_QWORD *)(v9 + 40) )
      goto LABEL_87;
    if ( (v41 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867554LL);
    v44 = *(_DWORD *)(v9 + 184);
    if ( (v44 & 0x20000) != 0 )
    {
      v45 = *(_QWORD *)(v9 + 448);
      if ( v45 < v43 )
      {
        if ( (v44 & 0x200) == 0 || !NtfsStatusDebugFlags )
          goto LABEL_166;
        goto LABEL_165;
      }
      if ( *(_QWORD *)(v9 + 40) > v43 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
        {
          if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v44 & 0x200) != 0 && v45 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867554LL);
            *(_QWORD *)(v9 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v46 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v45 )
            {
              if ( (v44 & 0x200) != 0 && v45 != v46 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867554LL);
              *(_QWORD *)(v9 + 448) = v46;
            }
          }
          goto LABEL_167;
        }
        if ( (v44 & 0x200) == 0 || v45 == v43 || !NtfsStatusDebugFlags )
          goto LABEL_166;
LABEL_165:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867554LL);
LABEL_166:
        *(_QWORD *)(v9 + 448) = v43;
      }
    }
LABEL_167:
    *(_QWORD *)(v9 + 40) = v43;
LABEL_87:
    *(_QWORD *)(v9 + 32) = v58;
  }
  v37 = *(_DWORD *)(v9 + 184);
  if ( (v37 & 0x20000) == 0 || v58 > *(_QWORD *)(v9 + 40) )
  {
    if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867573LL);
    v38 = *(_DWORD *)(v9 + 184);
    if ( (v38 & 0x20000) == 0 )
    {
LABEL_69:
      *(_QWORD *)(v9 + 40) = v58;
      goto LABEL_70;
    }
    v47 = *(_QWORD *)(v9 + 448);
    if ( v47 >= v58 )
    {
      if ( *(_QWORD *)(v9 + 40) <= v58 )
        goto LABEL_69;
      if ( !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
      {
        if ( (v38 & 0x200) == 0 || v47 == v58 || !NtfsStatusDebugFlags )
          goto LABEL_192;
        goto LABEL_191;
      }
      if ( v58 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v48 = (v58 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v48 < v47 )
        {
          if ( (v38 & 0x200) != 0 && v47 != v48 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867573LL);
          *(_QWORD *)(v9 + 448) = v48;
        }
        goto LABEL_69;
      }
      if ( (v38 & 0x200) != 0 && v47 != v58 && NtfsStatusDebugFlags )
        goto LABEL_191;
    }
    else
    {
      if ( (v38 & 0x200) == 0 || !NtfsStatusDebugFlags )
        goto LABEL_192;
LABEL_191:
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867573LL);
    }
LABEL_192:
    *(_QWORD *)(v9 + 448) = v58;
    goto LABEL_69;
  }
LABEL_70:
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 5) + 8LL) + 8LL) = *(_QWORD *)(v9 + 32);
LABEL_71:
  FsRtlReleaseHeaderMutex(v9 + 104, v9 + 144);
LABEL_72:
  if ( *(_WORD *)v9 != 1794 )
    v9 = *(_QWORD *)(v9 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
LABEL_75:
  NtfsCleanupIrpContext((__int64)v59, 0);
  KeLeaveCriticalRegion();
  return v53;
}
