/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C012D8E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0009F80 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A040 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00115A4 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetTopLevelContextEx @ 0x1C0012890 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0047FDC (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r14
  ULONG_PTR TopLevelContext; // rax
  __int64 v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // r12
  LARGE_INTEGER v16; // rax
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // r15
  __int64 v24; // rcx
  LONGLONG v25; // r15
  char v26; // cl
  int v27; // eax
  __int64 QuadPart; // rdx
  int v29; // ecx
  signed __int64 v30; // rdx
  bool v31; // zf
  signed __int64 v32; // r12
  __int64 v33; // rcx
  int v34; // r8d
  int v35; // edx
  signed __int64 v36; // rcx
  bool v37; // zf
  signed __int64 v38; // r12
  __int64 v39; // rdx
  int v40; // ecx
  signed __int64 v41; // rbx
  int v42; // edx
  signed __int64 v43; // rcx
  bool v44; // zf
  signed __int64 v45; // r15
  char v46; // [rsp+30h] [rbp-2A8h]
  char v47; // [rsp+31h] [rbp-2A7h] BYREF
  bool v48; // [rsp+32h] [rbp-2A6h] BYREF
  char v49; // [rsp+33h] [rbp-2A5h]
  PLARGE_INTEGER v50; // [rsp+38h] [rbp-2A0h]
  LARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-298h] BYREF
  _SLIST_ENTRY **v52; // [rsp+48h] [rbp-290h] BYREF
  ULONG v53; // [rsp+50h] [rbp-288h]
  ULONG v54; // [rsp+58h] [rbp-280h]
  __int64 v55; // [rsp+60h] [rbp-278h]
  PIO_STATUS_BLOCK v56; // [rsp+68h] [rbp-270h]
  __int64 v57; // [rsp+70h] [rbp-268h]
  __int64 v58; // [rsp+78h] [rbp-260h]
  PMDL *v59; // [rsp+80h] [rbp-258h]
  __int64 v60; // [rsp+88h] [rbp-250h]
  __int64 v61; // [rsp+90h] [rbp-248h]
  _QWORD *v62; // [rsp+98h] [rbp-240h]
  __int64 v63; // [rsp+A0h] [rbp-238h]
  _QWORD v64[3]; // [rsp+A8h] [rbp-230h] BYREF
  char v65; // [rsp+C0h] [rbp-218h] BYREF

  v53 = a4;
  v6 = Length;
  v50 = FileOffset;
  v62 = FileObject;
  v54 = Length;
  v59 = MdlChain;
  v56 = IoStatus;
  v46 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v48);
  if ( !TopLevelContext || v48 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    v10 = FileObject[3];
    v60 = v10;
    v57 = FileObject[4];
    v61 = v57;
    if ( TopLevelContext && v48 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      return 1;
    }
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
      return 0;
    if ( (FileObject[10] & 0x10) != 0 )
      return 0;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
      return 0;
    if ( !*(_QWORD *)(v10 + 16) )
      return 0;
    v12 = *(_QWORD *)(v10 + 512);
    if ( v12 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
        return 0;
    }
    if ( (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(v10 + 168);
      v14 = *(_QWORD *)(v13 + 320);
      if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
        return 0;
    }
    if ( FileObject[5] != *(_QWORD *)(v10 + 272) + 16LL )
      return 0;
    v47 = 0;
    v15 = 0;
    IoStatus->Status = 0;
    if ( !(_DWORD)v6 )
      return v46;
    v52 = (_SLIST_ENTRY **)&v65;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, &v52);
    NtfsSetIrpContextVcb((__int64)v52, *(_QWORD *)(*(_QWORD *)(v10 + 168) + 96LL));
    v16 = *FileOffset;
    v17 = FileOffset->QuadPart + v6;
    v55 = v17;
    FileOffseta = v16;
    LOBYTE(v18) = 1;
    v49 = NtfsCheckCompressAndAcquirePagingResource(v19, v10, v18);
    if ( (*(_DWORD *)(v10 + 184) & 0x10) == 0
      || (v20 = *(_QWORD *)(v10 + 168), (v21 = *(_QWORD *)(v20 + 320)) != 0) && *(_QWORD *)(v21 + 24)
      || (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) != 0)
      || (v22 & 0x20000000) == 0 && ((v22 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v20)) )
    {
      if ( FileOffset->QuadPart < 0 || v17 > *(_QWORD *)(v10 + 40) )
      {
        v23 = v10 + 144;
        goto LABEL_33;
      }
      v23 = v10 + 144;
      while ( 1 )
      {
        NtfsGetScbFileSizes(v10, v64, v15);
        if ( v50->QuadPart >= 0 && v17 <= v64[2] )
          break;
        if ( v15 )
        {
          NtfsGetIoAtEof((__int64)v52, v10, v50->QuadPart, v6, 1, &v47);
          if ( v47 )
          {
            v24 = *(_QWORD *)(v10 + 32);
            if ( v50->QuadPart < 0 )
              FileOffseta = *(LARGE_INTEGER *)(v10 + 32);
            v17 = v6 + FileOffseta.QuadPart;
            v55 = v6 + FileOffseta.QuadPart;
            v58 = v24;
            if ( v6 + FileOffseta.QuadPart > v24 )
            {
              if ( v17 > *(_QWORD *)(v10 + 24) )
                v17 = 0x7FFFFFFFFFFFFFFFLL;
              v55 = v17;
            }
          }
          break;
        }
LABEL_33:
        FsRtlAcquireHeaderMutex(v10 + 104, v23);
        v15 = 1;
      }
      v25 = v17;
      v63 = v17;
      if ( v15 )
        FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      if ( FileObject[6] )
      {
        v26 = *(_BYTE *)(v10 + 5);
        if ( v26 )
        {
          if ( v17 <= *(_QWORD *)(v10 + 24) )
          {
            v50 = (PLARGE_INTEGER)(v10 + 40);
            if ( FileOffseta.QuadPart <= *(_QWORD *)(v10 + 40)
              && (v26 != 2
               || NtfsFastIoCheckIfPossibleInternal((int)v52, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v53, 0)) )
            {
              IoSetTopLevelIrp((PIRP)4);
              CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, v59, v56);
              v46 = 1;
              IoSetTopLevelIrp(0LL);
              NtfsUpdateFileTimestampsForModification((__int64)FileObject, *(_QWORD *)(v10 + 168), v57);
              v56->Information = (unsigned int)v6;
              if ( v47 )
              {
                FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
                *((_DWORD *)FileObject + 20) |= 0x2000u;
                v27 = *(_DWORD *)(v10 + 184);
                if ( (v27 & 0x20000) != 0 )
                {
                  QuadPart = v50->QuadPart;
                  if ( v17 <= v50->QuadPart )
                  {
LABEL_77:
                    v33 = *(_QWORD *)(v10 + 32);
                    if ( v17 <= v33 )
                    {
LABEL_106:
                      *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = v33;
                      v39 = v10 + 144;
LABEL_136:
                      FsRtlReleaseHeaderMutex(v10 + 104, v39);
                      goto LABEL_137;
                    }
                    v34 = *(_DWORD *)(v10 + 184);
                    if ( (v34 & 0x20000) == 0 || v33 >= v17 )
                      goto LABEL_105;
                    if ( v17 >= *(_QWORD *)(v10 + 448) )
                      v25 = *(_QWORD *)(v10 + 448);
                    if ( v25 <= QuadPart )
                    {
LABEL_105:
                      *(_QWORD *)(v10 + 32) = v17;
                      v33 = v17;
                      goto LABEL_106;
                    }
                    if ( (v34 & 0x200) != 0 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868354LL);
                    v35 = *(_DWORD *)(v10 + 184);
                    if ( (v35 & 0x20000) != 0 )
                    {
                      v36 = *(_QWORD *)(v10 + 448);
                      if ( v36 < v25 )
                      {
                        v37 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                        goto LABEL_100;
                      }
                      if ( v50->QuadPart > v25 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v38 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v38 < v36 )
                          {
                            if ( (v35 & 0x200) != 0 && v36 != v38 && NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868354LL);
                            *(_QWORD *)(v10 + 448) = v38;
                          }
                          goto LABEL_104;
                        }
                        if ( (v35 & 0x200) == 0 )
                          goto LABEL_103;
                        v37 = v36 == v25;
LABEL_100:
                        if ( !v37 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868354LL);
LABEL_103:
                        *(_QWORD *)(v10 + 448) = v25;
                      }
                    }
LABEL_104:
                    v50->QuadPart = v25;
                    goto LABEL_105;
                  }
                }
                if ( (v27 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868349LL);
                v29 = *(_DWORD *)(v10 + 184);
                if ( (v29 & 0x20000) != 0 )
                {
                  v30 = *(_QWORD *)(v10 + 448);
                  if ( v30 < v17 )
                  {
                    v31 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                    goto LABEL_72;
                  }
                  if ( *(_QWORD *)(v10 + 40) > v17 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v32 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v32 < v30 )
                      {
                        if ( (v29 & 0x200) != 0 && v30 != v32 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868349LL);
                        *(_QWORD *)(v10 + 448) = v32;
                      }
                      goto LABEL_76;
                    }
                    if ( (v29 & 0x200) == 0 )
                      goto LABEL_75;
                    v31 = v30 == v17;
LABEL_72:
                    if ( !v31 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868349LL);
LABEL_75:
                    *(_QWORD *)(v10 + 448) = v17;
                  }
                }
LABEL_76:
                *(_QWORD *)(v10 + 40) = v17;
                QuadPart = v17;
                goto LABEL_77;
              }
LABEL_137:
              if ( v49 )
              {
                if ( *(_WORD *)v10 != 1794 )
                  v10 = *(_QWORD *)(v10 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
              }
              NtfsCleanupIrpContext((__int64)v52, 0);
              KeLeaveCriticalRegion();
              return v46;
            }
          }
        }
      }
    }
    v46 = 0;
    if ( !v47 )
      goto LABEL_137;
    FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
    v40 = *(_DWORD *)(v10 + 184);
    if ( (v40 & 0x20000) == 0 )
      goto LABEL_135;
    v41 = v58;
    if ( *(_QWORD *)(v10 + 32) >= v58 )
      goto LABEL_135;
    if ( v58 >= *(_QWORD *)(v10 + 448) )
      v41 = *(_QWORD *)(v10 + 448);
    if ( v41 <= *(_QWORD *)(v10 + 40) )
    {
LABEL_135:
      *(_QWORD *)(v10 + 32) = v58;
      v39 = v10 + 144;
      goto LABEL_136;
    }
    if ( (v40 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868381LL);
    v42 = *(_DWORD *)(v10 + 184);
    if ( (v42 & 0x20000) != 0 )
    {
      v43 = *(_QWORD *)(v10 + 448);
      if ( v43 < v41 )
      {
        v44 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
        goto LABEL_130;
      }
      if ( *(_QWORD *)(v10 + 40) > v41 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v45 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v45 < v43 )
          {
            if ( (v42 & 0x200) != 0 && v43 != v45 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868381LL);
            *(_QWORD *)(v10 + 448) = v45;
          }
          goto LABEL_134;
        }
        if ( (v42 & 0x200) == 0 )
          goto LABEL_133;
        v44 = v43 == v41;
LABEL_130:
        if ( !v44 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868381LL);
LABEL_133:
        *(_QWORD *)(v10 + 448) = v41;
      }
    }
LABEL_134:
    *(_QWORD *)(v10 + 40) = v41;
    goto LABEL_135;
  }
  return 0;
}
