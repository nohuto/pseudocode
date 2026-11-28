/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C0147F70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0003350 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000340C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetTopLevelContextEx @ 0x1C001B0B0 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C0020D20 (NtfsGetScbFileSizes.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0047EE4 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // rsi
  ULONG_PTR TopLevelContext; // rax
  __int64 v10; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // r14
  LONGLONG QuadPart; // rax
  LONGLONG v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // r15
  int v23; // ecx
  signed __int64 v24; // rsi
  int v25; // edx
  signed __int64 v26; // rcx
  bool v27; // zf
  __int64 v28; // r13
  __int64 v29; // rcx
  __int64 v30; // rax
  char v31; // cl
  PIO_STATUS_BLOCK v32; // r14
  __int64 v33; // r13
  int v34; // ecx
  __int64 *v35; // r8
  int v36; // edx
  signed __int64 v37; // r8
  bool v38; // zf
  signed __int64 v39; // rsi
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // rsi
  int v43; // edx
  signed __int64 v44; // rcx
  bool v45; // zf
  signed __int64 v46; // r12
  __int64 v47; // rdx
  signed __int64 v48; // r15
  char v49; // [rsp+30h] [rbp-2C8h]
  char v50; // [rsp+31h] [rbp-2C7h] BYREF
  bool v51; // [rsp+32h] [rbp-2C6h] BYREF
  char v52; // [rsp+33h] [rbp-2C5h]
  __int64 v53; // [rsp+38h] [rbp-2C0h]
  LARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-2B8h] BYREF
  _BYTE *v55; // [rsp+48h] [rbp-2B0h] BYREF
  __int64 *v56; // [rsp+50h] [rbp-2A8h]
  ULONG v57; // [rsp+58h] [rbp-2A0h]
  ULONG v58; // [rsp+60h] [rbp-298h]
  __int64 v59; // [rsp+68h] [rbp-290h]
  PIO_STATUS_BLOCK v60; // [rsp+70h] [rbp-288h]
  PMDL *v61; // [rsp+78h] [rbp-280h]
  __int64 v62; // [rsp+80h] [rbp-278h]
  __int64 v63; // [rsp+88h] [rbp-270h]
  __int64 v64; // [rsp+90h] [rbp-268h]
  _QWORD *v65; // [rsp+98h] [rbp-260h]
  PIO_STATUS_BLOCK v66; // [rsp+A0h] [rbp-258h]
  __int64 v67; // [rsp+A8h] [rbp-250h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-240h]
  _BYTE v69[496]; // [rsp+C0h] [rbp-238h] BYREF

  v57 = a4;
  v6 = Length;
  v65 = FileObject;
  v58 = Length;
  v61 = MdlChain;
  v60 = IoStatus;
  v66 = IoStatus;
  v49 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v51);
  if ( !TopLevelContext || v51 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
  {
    v10 = FileObject[3];
    v63 = v10;
    v62 = FileObject[4];
    v64 = v62;
    if ( TopLevelContext && v51 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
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
    v59 = 0LL;
    v68 = 0LL;
    v50 = 0;
    v15 = 0;
    IoStatus->Status = 0;
    if ( !(_DWORD)v6 )
      return v49;
    memset(v69, 0, sizeof(v69));
    v55 = v69;
    KeEnterCriticalRegion();
    memset(v69, 0, sizeof(v69));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v55);
    NtfsSetIrpContextVcb((__int64)v55, *(_QWORD *)(*(_QWORD *)(v10 + 168) + 96LL));
    QuadPart = FileOffset->QuadPart;
    v17 = FileOffset->QuadPart + v6;
    v53 = v17;
    FileOffseta.QuadPart = QuadPart;
    v52 = NtfsCheckCompressAndAcquirePagingResource(v18, v10, 1u);
    if ( (*(_DWORD *)(v10 + 184) & 0x10) == 0
      || (v19 = *(_QWORD *)(v10 + 168), (v20 = *(_QWORD *)(v19 + 320)) != 0) && *(_QWORD *)(v20 + 24)
      || (v21 = *(_DWORD *)(v19 + 4), (v21 & 0x20100) != 0)
      || (v21 & 0x20000000) == 0 && ((v21 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v19)) )
    {
      if ( FileOffset->QuadPart < 0 || v17 > *(_QWORD *)(v10 + 40) )
      {
        v28 = v10 + 144;
        goto LABEL_45;
      }
      v28 = v10 + 144;
      while ( 1 )
      {
        NtfsGetScbFileSizes(v10, &v67, v15);
        if ( FileOffset->QuadPart >= 0 && v53 <= v68 )
          break;
        if ( v15 )
        {
          NtfsGetIoAtEof((__int64)v55, v10, FileOffset->QuadPart, v6, 1, &v50);
          if ( v50 )
          {
            v29 = *(_QWORD *)(v10 + 32);
            if ( FileOffset->QuadPart < 0 )
              FileOffseta = *(LARGE_INTEGER *)(v10 + 32);
            v30 = v6 + FileOffseta.QuadPart;
            v53 = v6 + FileOffseta.QuadPart;
            v59 = v29;
            if ( v6 + FileOffseta.QuadPart > v29 )
            {
              if ( v30 > *(_QWORD *)(v10 + 24) )
                v30 = 0x7FFFFFFFFFFFFFFFLL;
              v53 = v30;
            }
          }
          break;
        }
LABEL_45:
        FsRtlAcquireHeaderMutex(v10 + 104, v28);
        v15 = 1;
      }
      if ( v15 )
        FsRtlReleaseHeaderMutex(v10 + 104, v28);
      if ( FileObject[6] )
      {
        v31 = *(_BYTE *)(v10 + 5);
        if ( v31 )
        {
          if ( v53 <= *(_QWORD *)(v10 + 24) )
          {
            v56 = (__int64 *)(v10 + 40);
            if ( FileOffseta.QuadPart <= *(_QWORD *)(v10 + 40)
              && (v31 != 2
               || NtfsFastIoCheckIfPossibleInternal((int)v55, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v57, 0)) )
            {
              IoSetTopLevelIrp((PIRP)4);
              v32 = v60;
              CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, v61, v60);
              v49 = 1;
              v33 = v62;
              IoSetTopLevelIrp(0LL);
              NtfsUpdateFileTimestampsForModification((__int64)FileObject, *(_QWORD *)(v10 + 168), v33);
              v32->Information = (unsigned int)v6;
              if ( v50 )
              {
                FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
                *((_DWORD *)FileObject + 20) |= 0x2000u;
                v34 = *(_DWORD *)(v10 + 184);
                if ( (v34 & 0x20000) != 0 )
                {
                  v35 = v56;
                  if ( v53 <= *v56 )
                  {
LABEL_89:
                    v40 = *(_QWORD *)(v10 + 32);
                    if ( v53 <= v40 )
                    {
LABEL_118:
                      *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v10 + 32);
                      v47 = v10 + 144;
LABEL_131:
                      FsRtlReleaseHeaderMutex(v10 + 104, v47);
                      goto LABEL_132;
                    }
                    v41 = *(_DWORD *)(v10 + 184);
                    if ( (v41 & 0x20000) == 0 || v40 >= v53 )
                      goto LABEL_117;
                    v42 = *(_QWORD *)(v10 + 448);
                    if ( v53 < v42 )
                      v42 = v53;
                    if ( v42 <= *v35 )
                    {
LABEL_117:
                      *(_QWORD *)(v10 + 32) = v53;
                      goto LABEL_118;
                    }
                    if ( (v41 & 0x200) != 0 && NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868375LL);
                      v35 = v56;
                    }
                    v43 = *(_DWORD *)(v10 + 184);
                    if ( (v43 & 0x20000) != 0 )
                    {
                      v44 = *(_QWORD *)(v10 + 448);
                      if ( v44 < v42 )
                      {
                        v45 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                        goto LABEL_112;
                      }
                      if ( *v35 > v42 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v46 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v46 < v44 )
                          {
                            if ( (v43 & 0x200) != 0 && v44 != v46 && NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868375LL);
                            *(_QWORD *)(v10 + 448) = v46;
                          }
                          goto LABEL_116;
                        }
                        if ( (v43 & 0x200) == 0 )
                          goto LABEL_115;
                        v45 = v44 == v42;
LABEL_112:
                        if ( !v45 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868375LL);
LABEL_115:
                        *(_QWORD *)(v10 + 448) = v42;
                      }
                    }
LABEL_116:
                    *v56 = v42;
                    goto LABEL_117;
                  }
                }
                if ( (v34 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868370LL);
                v36 = *(_DWORD *)(v10 + 184);
                if ( (v36 & 0x20000) != 0 )
                {
                  v37 = *(_QWORD *)(v10 + 448);
                  if ( v37 < v53 )
                  {
                    v38 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                    goto LABEL_84;
                  }
                  if ( *(_QWORD *)(v10 + 40) > v53 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v53 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v39 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v39 < v37 )
                      {
                        if ( (v36 & 0x200) != 0 && v37 != v39 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868370LL);
                        *(_QWORD *)(v10 + 448) = v39;
                      }
                      goto LABEL_88;
                    }
                    if ( (v36 & 0x200) == 0 )
                      goto LABEL_87;
                    v38 = v37 == v53;
LABEL_84:
                    if ( !v38 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868370LL);
LABEL_87:
                    *(_QWORD *)(v10 + 448) = v53;
                  }
                }
LABEL_88:
                *(_QWORD *)(v10 + 40) = v53;
                v35 = v56;
                goto LABEL_89;
              }
LABEL_132:
              if ( v52 )
              {
                if ( *(_WORD *)v10 != 1794 )
                  v10 = *(_QWORD *)(v10 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
              }
              NtfsCleanupIrpContext((__int64)v55, 0);
              KeLeaveCriticalRegion();
              return v49;
            }
          }
        }
      }
    }
    v49 = 0;
    if ( !v50 )
      goto LABEL_132;
    v22 = v10 + 144;
    FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
    v23 = *(_DWORD *)(v10 + 184);
    if ( (v23 & 0x20000) == 0 || *(_QWORD *)(v10 + 32) >= v59 )
      goto LABEL_130;
    v24 = *(_QWORD *)(v10 + 448);
    if ( v59 < v24 )
      v24 = v59;
    if ( v24 <= *(_QWORD *)(v10 + 40) )
    {
LABEL_130:
      *(_QWORD *)(v10 + 32) = v59;
      v47 = v22;
      goto LABEL_131;
    }
    if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868402LL);
    v25 = *(_DWORD *)(v10 + 184);
    if ( (v25 & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(v10 + 448);
      if ( v26 < v24 )
      {
        v27 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
        goto LABEL_139;
      }
      if ( *(_QWORD *)(v10 + 40) > v24 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v48 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v48 < v26 )
          {
            if ( (v25 & 0x200) != 0 && v26 != v48 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868402LL);
            *(_QWORD *)(v10 + 448) = v48;
          }
          v22 = v10 + 144;
          goto LABEL_129;
        }
        if ( (v25 & 0x200) == 0 )
          goto LABEL_142;
        v27 = v26 == v24;
LABEL_139:
        if ( !v27 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868402LL);
LABEL_142:
        *(_QWORD *)(v10 + 448) = v24;
      }
    }
LABEL_129:
    *(_QWORD *)(v10 + 40) = v24;
    goto LABEL_130;
  }
  return 0;
}
