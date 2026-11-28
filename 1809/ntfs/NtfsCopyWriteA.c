/*
 * XREFs of NtfsCopyWriteA @ 0x1C00CE930
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0009F80 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A040 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00115A4 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r14
  char v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  _SLIST_ENTRY **v17; // rcx
  LARGE_INTEGER v18; // rax
  __int64 v19; // rbx
  BOOLEAN v20; // r8
  __int64 v21; // rdx
  _SLIST_ENTRY **v22; // rcx
  char v23; // cl
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdi
  int v29; // ecx
  signed __int64 v30; // rbx
  int v31; // edx
  signed __int64 v32; // rcx
  bool v33; // zf
  __int64 v34; // r14
  __int64 v35; // r13
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // r15
  _FILE_OBJECT *v39; // r13
  char v40; // cl
  unsigned int v41; // r14d
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int16 v45; // r9
  int v46; // ecx
  __int64 v47; // rcx
  int v48; // edx
  int v49; // edx
  signed __int64 v50; // rcx
  bool v51; // zf
  signed __int64 v52; // rdi
  int v53; // eax
  int v54; // edx
  signed __int64 v55; // rcx
  bool v56; // zf
  signed __int64 v57; // rdi
  signed __int64 v58; // r15
  char v60; // [rsp+30h] [rbp-2C8h]
  char v61; // [rsp+31h] [rbp-2C7h] BYREF
  BOOLEAN v62; // [rsp+32h] [rbp-2C6h]
  ULONG v63; // [rsp+34h] [rbp-2C4h]
  _SLIST_ENTRY **v64; // [rsp+38h] [rbp-2C0h] BYREF
  LARGE_INTEGER v65; // [rsp+40h] [rbp-2B8h] BYREF
  __int64 v66; // [rsp+48h] [rbp-2B0h]
  _FILE_OBJECT *v67; // [rsp+50h] [rbp-2A8h]
  __int64 v68; // [rsp+58h] [rbp-2A0h]
  ULONG v69; // [rsp+60h] [rbp-298h]
  __int64 v70; // [rsp+68h] [rbp-290h]
  __int64 v71; // [rsp+70h] [rbp-288h]
  __int64 v72; // [rsp+78h] [rbp-280h]
  __int64 v73; // [rsp+88h] [rbp-270h]
  PFILE_OBJECT v74; // [rsp+90h] [rbp-268h]
  __int64 v75; // [rsp+98h] [rbp-260h]
  __int64 v76; // [rsp+A0h] [rbp-258h]
  __int64 v77; // [rsp+B0h] [rbp-248h]
  __int64 v78; // [rsp+B8h] [rbp-240h]
  _QWORD v79[3]; // [rsp+C8h] [rbp-230h] BYREF
  char v80; // [rsp+E0h] [rbp-218h] BYREF

  v62 = a4;
  v8 = Length;
  v63 = Length;
  v67 = (_FILE_OBJECT *)FileObject;
  v74 = (PFILE_OBJECT)FileObject;
  v69 = Length;
  v68 = a6;
  v61 = 0;
  v11 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v72 = FileObject[3];
  v12 = v72;
  v73 = v72;
  v71 = FileObject[4];
  v75 = v71;
  v78 = v71;
  v77 = v71;
  if ( (*(_DWORD *)(v72 + 496) & 0x10000000) != 0 )
    return 0;
  if ( (FileObject[10] & 0x10) != 0 )
    return 0;
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v8, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v8) )
    return 0;
  if ( !*(_QWORD *)(v72 + 16) )
    return 0;
  v13 = *(_QWORD *)(v72 + 512);
  if ( v13 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v72 + 184) & 0x10) != 0 )
  {
    v14 = *(_QWORD *)(v72 + 168);
    v15 = *(_QWORD *)(v14 + 320);
    if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v72 + 272) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  *(_QWORD *)(a7 + 8) = v8;
  if ( (_DWORD)v8 )
  {
    v64 = (_SLIST_ENTRY **)&v80;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, &v64);
    v16 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL);
    v17 = v64;
    v64[8] = (_SLIST_ENTRY *)v16;
    if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
      *((_DWORD *)v17 + 3) |= 0x100000u;
    else
      *((_DWORD *)v64 + 3) &= ~0x100000u;
    v18 = *FileOffset;
    v19 = FileOffset->QuadPart + v8;
    v70 = v19;
    v65 = v18;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v12 + 496) & 0x20) == 0
      && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v12 + 184) & 8) != 0)
      && *(_DWORD *)(v12 + 240) == 128
      && !*(_DWORD *)(v12 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3867292LL);
      *(_DWORD *)a7 = -1073740646;
      *(_QWORD *)(a7 + 8) = 0LL;
      v60 = 0;
      goto LABEL_185;
    }
    v20 = a4;
    v21 = v12;
    v22 = v64;
    if ( !*(_BYTE *)(v12 + 444) )
    {
      v23 = NtfsAcquirePagingShared((__int64)v64, v12, a4, 0LL);
      if ( !v23 || !*(_BYTE *)(v12 + 444) )
      {
LABEL_36:
        v60 = v23;
        if ( !v23 )
        {
LABEL_185:
          NtfsCleanupIrpContext((__int64)v64, 0);
          KeLeaveCriticalRegion();
          return v60;
        }
        if ( (*(_DWORD *)(v12 + 184) & 0x10) != 0 )
        {
          v25 = *(_QWORD *)(v12 + 168);
          v26 = *(_QWORD *)(v25 + 320);
          if ( !v26 || !*(_QWORD *)(v26 + 24) )
          {
            v27 = *(_DWORD *)(v25 + 4);
            if ( (v27 & 0x20100) == 0
              && ((v27 & 0x20000000) != 0 || (v27 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
            {
              v28 = v66;
              goto LABEL_45;
            }
          }
        }
        if ( FileOffset->QuadPart < 0 || v19 > *(_QWORD *)(v12 + 40) )
        {
          v34 = v12 + 144;
          v35 = v12 + 104;
          v36 = v12 + 104;
          goto LABEL_61;
        }
        v34 = v12 + 144;
        v35 = v12 + 104;
        while ( 1 )
        {
          NtfsGetScbFileSizes(v12, v79, v11);
          if ( FileOffset->QuadPart >= 0 && v19 <= v79[2] )
            goto LABEL_73;
          if ( v11 )
            break;
          v36 = v12 + 104;
LABEL_61:
          FsRtlAcquireHeaderMutex(v36, v34);
          v11 = 1;
        }
        v37 = v63;
        NtfsGetIoAtEof((__int64)v64, v12, FileOffset->QuadPart, v63, 1, &v61);
        if ( !v61 )
        {
LABEL_73:
          v28 = v66;
          goto LABEL_74;
        }
        if ( FileOffset->QuadPart < 0 )
          v65 = *(LARGE_INTEGER *)(v12 + 32);
        v19 = v37 + v65.QuadPart;
        v70 = v19;
        v28 = *(_QWORD *)(v12 + 32);
        v66 = v28;
        if ( v19 > v28 && ((*(_DWORD *)(v12 + 184) & 8) != 0 || v19 > *(_QWORD *)(v12 + 24)) )
        {
          v19 = 0x7FFFFFFFFFFFFFFFLL;
          v70 = 0x7FFFFFFFFFFFFFFFLL;
        }
LABEL_74:
        v38 = v19;
        v76 = v19;
        if ( v11 )
          FsRtlReleaseHeaderMutex(v35, v34);
        v39 = v67;
        if ( !*((_QWORD *)v67 + 6)
          || (v40 = *(_BYTE *)(v12 + 5)) == 0
          || v19 > *(_QWORD *)(v12 + 24)
          || v65.QuadPart > *(_QWORD *)(v12 + 40)
          || (v41 = v63, v40 == 2) && !NtfsFastIoCheckIfPossibleInternal((int)v64, v67, &v65, v63, a5, 0)
          || (IoSetTopLevelIrp((PIRP)4), v60 = CcCopyWriteEx(v39, &v65, v41, v62, v68, 0LL), IoSetTopLevelIrp(0LL), !v60) )
        {
LABEL_45:
          v60 = 0;
          if ( !v61 )
          {
LABEL_182:
            if ( *(_WORD *)v12 != 1794 )
              v12 = *(_QWORD *)(v12 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
            goto LABEL_185;
          }
          FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
          v29 = *(_DWORD *)(v12 + 184);
          if ( (v29 & 0x20000) == 0 || *(_QWORD *)(v12 + 32) >= v28 )
            goto LABEL_180;
          v30 = v28;
          if ( v28 >= *(_QWORD *)(v12 + 448) )
            v30 = *(_QWORD *)(v12 + 448);
          if ( v30 <= *(_QWORD *)(v12 + 40) )
            goto LABEL_180;
          if ( (v29 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867576LL);
          v31 = *(_DWORD *)(v12 + 184);
          if ( (v31 & 0x20000) != 0 )
          {
            v32 = *(_QWORD *)(v12 + 448);
            if ( v32 < v30 )
            {
              v33 = (*(_DWORD *)(v12 + 184) & 0x200) == 0;
              goto LABEL_175;
            }
            if ( *(_QWORD *)(v12 + 40) > v30 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v58 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v58 < v32 )
                {
                  if ( (v31 & 0x200) != 0 && v32 != v58 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867576LL);
                  *(_QWORD *)(v12 + 448) = v58;
                }
                goto LABEL_179;
              }
              if ( (v31 & 0x200) == 0 )
                goto LABEL_178;
              v33 = v32 == v30;
LABEL_175:
              if ( !v33 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867576LL);
LABEL_178:
              *(_QWORD *)(v12 + 448) = v30;
            }
          }
LABEL_179:
          *(_QWORD *)(v12 + 40) = v30;
LABEL_180:
          *(_QWORD *)(v12 + 32) = v28;
          goto LABEL_181;
        }
        v42 = *(_QWORD *)(v12 + 168);
        v43 = v77;
        if ( !v77 || (*(_BYTE *)(v77 + 4) & 0x70) == 0x70 )
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(*(_QWORD *)(v12 + 168), 0LL);
        }
        else
        {
          v44 = MEMORY[0xFFFFF78000000014];
          v68 = MEMORY[0xFFFFF78000000014];
          v45 = *(_WORD *)(*(_QWORD *)(v42 + 104) + 4LL);
          if ( (v45 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v42 + 104) + 4LL), 0xFFF8u);
            v44 = v68;
            if ( (v45 & 2) != 0 )
              *(_QWORD *)(v42 + 136) = v68;
            if ( (v45 & 4) != 0 )
              *(_QWORD *)(v42 + 144) = v44;
            if ( (v45 & 1) != 0 && ((dword_1C009075C & 1) == 0 || (v45 & 6) != 0 || (*(_DWORD *)(v42 + 4) & 0x10) != 0) )
              *(_QWORD *)(v42 + 192) = v44;
          }
          v46 = *(_DWORD *)(v43 + 4);
          if ( (v46 & 0x10) == 0 && (v45 & 2) == 0 )
          {
            *(_QWORD *)(v42 + 136) = v44;
            v46 = *(_DWORD *)(v71 + 4);
          }
          if ( (v46 & 0x20) == 0 && (v45 & 4) == 0 )
          {
            *(_QWORD *)(v42 + 144) = v44;
            v46 = *(_DWORD *)(v78 + 4);
          }
          if ( (v46 & 0x40) == 0
            && (v45 & 1) == 0
            && ((dword_1C009075C & 1) == 0
             || (v46 & 0x30) != 0x30
             || (v45 & 6) != 0
             || (*(_DWORD *)(v42 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v42 + 192) = v44;
          }
        }
        *((_DWORD *)v39 + 20) |= 0x1000u;
        *((_QWORD *)v39 + 13) = v65.QuadPart + v63;
        if ( !v61 )
          goto LABEL_182;
        FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
        *((_DWORD *)v67 + 20) |= 0x2000u;
        v47 = *(_QWORD *)(v12 + 32);
        if ( v19 <= v47 )
        {
LABEL_139:
          v53 = *(_DWORD *)(v12 + 184);
          if ( (v53 & 0x20000) != 0 && v19 <= *(_QWORD *)(v12 + 40) )
            goto LABEL_163;
          if ( (v53 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867552LL);
          v54 = *(_DWORD *)(v12 + 184);
          if ( (v54 & 0x20000) != 0 )
          {
            v55 = *(_QWORD *)(v12 + 448);
            if ( v55 < v19 )
            {
              v56 = (*(_DWORD *)(v12 + 184) & 0x200) == 0;
              goto LABEL_158;
            }
            if ( *(_QWORD *)(v12 + 40) > v19 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v57 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v57 < v55 )
                {
                  if ( (v54 & 0x200) != 0 && v55 != v57 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867552LL);
                  *(_QWORD *)(v12 + 448) = v57;
                }
                goto LABEL_162;
              }
              if ( (v54 & 0x200) == 0 )
                goto LABEL_161;
              v56 = v55 == v19;
LABEL_158:
              if ( !v56 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867552LL);
LABEL_161:
              *(_QWORD *)(v12 + 448) = v19;
            }
          }
LABEL_162:
          *(_QWORD *)(v12 + 40) = v19;
          v47 = *(_QWORD *)(v72 + 32);
LABEL_163:
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v67 + 5) + 8LL) + 8LL) = v47;
LABEL_181:
          FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
          goto LABEL_182;
        }
        v48 = *(_DWORD *)(v12 + 184);
        if ( (v48 & 0x20000) == 0 || v47 >= v19 )
          goto LABEL_138;
        if ( v19 >= *(_QWORD *)(v12 + 448) )
          v38 = *(_QWORD *)(v12 + 448);
        if ( v38 <= *(_QWORD *)(v12 + 40) )
        {
LABEL_138:
          *(_QWORD *)(v12 + 32) = v19;
          v47 = v19;
          goto LABEL_139;
        }
        if ( (v48 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867533LL);
        v49 = *(_DWORD *)(v12 + 184);
        if ( (v49 & 0x20000) != 0 )
        {
          v50 = *(_QWORD *)(v12 + 448);
          if ( v50 < v38 )
          {
            v51 = (*(_DWORD *)(v12 + 184) & 0x200) == 0;
            goto LABEL_133;
          }
          if ( *(_QWORD *)(v12 + 40) > v38 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v52 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v52 < v50 )
              {
                if ( (v49 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867533LL);
                *(_QWORD *)(v12 + 448) = v52;
              }
              goto LABEL_137;
            }
            if ( (v49 & 0x200) == 0 )
              goto LABEL_136;
            v51 = v50 == v38;
LABEL_133:
            if ( !v51 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867533LL);
LABEL_136:
            *(_QWORD *)(v12 + 448) = v38;
          }
        }
LABEL_137:
        *(_QWORD *)(v12 + 40) = v38;
        goto LABEL_138;
      }
      v24 = v12;
      if ( *(_WORD *)v12 != 1794 )
        v24 = *(_QWORD *)(v12 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
      v20 = a4;
      v21 = v12;
      v22 = v64;
    }
    v23 = NtfsAcquirePagingResourceExclusive((__int64)v22, v21, v20);
    goto LABEL_36;
  }
  return 1;
}
