/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C015E500
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0002B48 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0003380 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0003810 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsGetTopLevelContextEx @ 0x1C000AC08 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C004AB54 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0144838 (NtfsUpdateFileTimestampsForModification.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 *v6; // rbx
  ULONG_PTR TopLevelContext; // rax
  __int64 v10; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  LONGLONG v15; // rdi
  char v16; // r12
  LONGLONG QuadPart; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  int v23; // r8d
  signed __int64 v24; // rdx
  signed __int64 v25; // r9
  __int64 *v26; // r12
  __int64 v27; // r15
  char v28; // cl
  int v29; // edx
  __int64 *v30; // r11
  __int64 v31; // r8
  signed __int64 v32; // r8
  signed __int64 v33; // r10
  __int64 v34; // rdx
  int v35; // edx
  signed __int64 v36; // r8
  signed __int64 v37; // r9
  __int64 v38; // rdx
  signed __int64 v39; // r10
  char v40; // [rsp+30h] [rbp-2D8h]
  char v41; // [rsp+31h] [rbp-2D7h] BYREF
  char v42; // [rsp+32h] [rbp-2D6h] BYREF
  BOOLEAN v43; // [rsp+33h] [rbp-2D5h]
  ULONG Lengtha; // [rsp+34h] [rbp-2D4h]
  __int64 v45; // [rsp+38h] [rbp-2D0h]
  LARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-2C8h] BYREF
  _BYTE *v47; // [rsp+48h] [rbp-2C0h] BYREF
  PIO_STATUS_BLOCK v48; // [rsp+50h] [rbp-2B8h]
  __int64 *v49; // [rsp+58h] [rbp-2B0h]
  ULONG v50; // [rsp+60h] [rbp-2A8h]
  ULONG v51; // [rsp+68h] [rbp-2A0h]
  __int64 v52; // [rsp+70h] [rbp-298h]
  LONGLONG v53; // [rsp+78h] [rbp-290h]
  __int64 v54; // [rsp+80h] [rbp-288h]
  PMDL *v55; // [rsp+88h] [rbp-280h]
  __int64 v56; // [rsp+90h] [rbp-278h]
  __int64 v57; // [rsp+98h] [rbp-270h]
  _QWORD *v58; // [rsp+A0h] [rbp-268h]
  __int64 v59; // [rsp+A8h] [rbp-260h]
  __int64 v60; // [rsp+B8h] [rbp-250h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-240h]
  _BYTE v62[496]; // [rsp+D0h] [rbp-238h] BYREF

  v50 = a4;
  v6 = (__int64 *)Length;
  Lengtha = Length;
  v58 = FileObject;
  v51 = Length;
  v55 = MdlChain;
  v48 = IoStatus;
  v40 = 0;
  v41 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v41);
  if ( !TopLevelContext || v41 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
  {
    v45 = FileObject[3];
    v10 = v45;
    v56 = v45;
    v54 = FileObject[4];
    v57 = v54;
    if ( TopLevelContext && v41 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
    {
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, (ULONG)v6, MdlChain, IoStatus);
      return 1;
    }
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, (ULONG)v6, 1u, 0) )
      return 0;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, (ULONG)v6) )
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
    v15 = 0LL;
    v53 = 0LL;
    v61 = 0LL;
    v42 = 0;
    v16 = 0;
    v41 = 0;
    v48->Status = 0;
    if ( !(_DWORD)v6 )
      return v40;
    memset(v62, 0, sizeof(v62));
    v47 = v62;
    KeEnterCriticalRegion();
    memset(v62, 0, sizeof(v62));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v47);
    NtfsSetIrpContextVcb((__int64)v47, *(_QWORD *)(*(_QWORD *)(v10 + 168) + 96LL));
    v49 = v6;
    QuadPart = FileOffset->QuadPart;
    v18 = (__int64)v6 + FileOffset->QuadPart;
    v52 = v18;
    FileOffseta.QuadPart = QuadPart;
    v43 = NtfsCheckCompressAndAcquirePagingResource(v19, v10, 1u);
    if ( (*(_DWORD *)(v10 + 184) & 0x10) == 0
      || (v20 = *(_QWORD *)(v10 + 168), (v21 = *(_QWORD *)(v20 + 320)) != 0) && *(_QWORD *)(v21 + 24)
      || (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) != 0)
      || (v22 & 0x20000000) == 0 && ((v22 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v20)) )
    {
      if ( FileOffset->QuadPart >= 0 && v18 <= *(_QWORD *)(v10 + 40) )
        goto LABEL_42;
      while ( 1 )
      {
        FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
        v16 = 1;
        v41 = 1;
LABEL_42:
        NtfsGetScbFileSizes(v10, &v60, v16);
        if ( FileOffset->QuadPart >= 0 && v18 <= v61 )
          break;
        if ( v16 )
        {
          v26 = v49;
          NtfsGetIoAtEof((__int64)v47, v10, FileOffset->QuadPart, (__int64)v49, 1, &v42);
          if ( v42 )
          {
            v15 = *(_QWORD *)(v10 + 32);
            if ( FileOffset->QuadPart < 0 )
              FileOffseta = *(LARGE_INTEGER *)(v10 + 32);
            v18 = (__int64)v26 + FileOffseta.QuadPart;
            v52 = (__int64)v26 + FileOffseta.QuadPart;
            v53 = v15;
            if ( (__int64)v26 + FileOffseta.QuadPart > v15 )
            {
              if ( v18 > *(_QWORD *)(v10 + 24) )
                v18 = 0x7FFFFFFFFFFFFFFFLL;
              v52 = v18;
            }
          }
          break;
        }
      }
      v27 = v18;
      v59 = v18;
      if ( v41 )
        FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      if ( FileObject[6] )
      {
        v28 = *(_BYTE *)(v10 + 5);
        if ( v28 )
        {
          if ( v18 <= *(_QWORD *)(v10 + 24) )
          {
            v49 = (__int64 *)(v10 + 40);
            if ( FileOffseta.QuadPart <= *(_QWORD *)(v10 + 40)
              && (v28 != 2
               || NtfsFastIoCheckIfPossibleInternal((int)v47, (_FILE_OBJECT *)FileObject, &FileOffseta, Lengtha, v50, 0)) )
            {
              IoSetTopLevelIrp((PIRP)4);
              CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, Lengtha, v55, v48);
              v40 = 1;
              IoSetTopLevelIrp(0LL);
              NtfsUpdateFileTimestampsForModification((__int64)FileObject, *(_QWORD *)(v10 + 168), v54);
              v48->Information = Lengtha;
              if ( v42 )
              {
                FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
                *((_DWORD *)FileObject + 20) |= 0x2000u;
                v29 = *(_DWORD *)(v10 + 184);
                v30 = v49;
                if ( (v29 & 0x20000) != 0 )
                {
                  v31 = *v49;
                  if ( v18 <= *v49 )
                  {
LABEL_74:
                    v34 = *(_QWORD *)(v10 + 32);
                    if ( v18 <= v34 )
                    {
LABEL_91:
                      *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = v34;
                      v38 = v10 + 144;
LABEL_100:
                      FsRtlReleaseHeaderMutex(v10 + 104, v38);
                      goto LABEL_101;
                    }
                    v35 = *(_DWORD *)(v10 + 184);
                    if ( (v35 & 0x20000) == 0 )
                      goto LABEL_90;
                    if ( v18 >= *(_QWORD *)(v10 + 448) )
                      v27 = *(_QWORD *)(v10 + 448);
                    if ( v27 <= v31 )
                    {
LABEL_90:
                      *(_QWORD *)(v10 + 32) = v18;
                      v34 = v18;
                      goto LABEL_91;
                    }
                    if ( (v35 & 0x200) != 0 )
                      v35 = *(_DWORD *)(v45 + 184);
                    if ( (v35 & 0x20000) != 0 )
                    {
                      v36 = *(_QWORD *)(v10 + 448);
                      if ( v36 < v27 )
                      {
LABEL_88:
                        *(_QWORD *)(v10 + 448) = v27;
                        goto LABEL_89;
                      }
                      if ( *v30 > v27 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v37 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v37 < v36 )
                            *(_QWORD *)(v10 + 448) = v37;
                          goto LABEL_89;
                        }
                        goto LABEL_88;
                      }
                    }
LABEL_89:
                    *v30 = v27;
                    goto LABEL_90;
                  }
                }
                if ( (v29 & 0x200) != 0 )
                  v29 = *(_DWORD *)(v45 + 184);
                if ( (v29 & 0x20000) != 0 )
                {
                  v32 = *(_QWORD *)(v10 + 448);
                  if ( v32 < v18 )
                  {
LABEL_72:
                    *(_QWORD *)(v10 + 448) = v18;
                    goto LABEL_73;
                  }
                  if ( *(_QWORD *)(v10 + 40) > v18 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v33 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v33 < v32 )
                        *(_QWORD *)(v10 + 448) = v33;
                      goto LABEL_73;
                    }
                    goto LABEL_72;
                  }
                }
LABEL_73:
                *(_QWORD *)(v10 + 40) = v18;
                v31 = v18;
                goto LABEL_74;
              }
LABEL_101:
              if ( v43 )
              {
                if ( *(_WORD *)v10 != 1794 )
                  v10 = *(_QWORD *)(v10 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
              }
              NtfsCleanupIrpContext((__int64)v47, 0);
              KeLeaveCriticalRegion();
              return v40;
            }
          }
        }
      }
    }
    v40 = 0;
    if ( !v42 )
      goto LABEL_101;
    FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
    v23 = *(_DWORD *)(v10 + 184);
    if ( (v23 & 0x20000) == 0 || *(_QWORD *)(v10 + 32) >= v15 )
      goto LABEL_99;
    v24 = v15;
    if ( v15 >= *(_QWORD *)(v10 + 448) )
      v24 = *(_QWORD *)(v10 + 448);
    if ( v24 <= *(_QWORD *)(v10 + 40) )
    {
LABEL_99:
      *(_QWORD *)(v10 + 32) = v15;
      v38 = v10 + 144;
      goto LABEL_100;
    }
    if ( (v23 & 0x200) != 0 )
      v23 = *(_DWORD *)(v45 + 184);
    if ( (v23 & 0x20000) != 0 )
    {
      v25 = *(_QWORD *)(v10 + 448);
      if ( v25 < v24 )
      {
LABEL_97:
        *(_QWORD *)(v10 + 448) = v24;
        goto LABEL_98;
      }
      if ( *(_QWORD *)(v10 + 40) > v24 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v39 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v39 < v25 )
            *(_QWORD *)(v10 + 448) = v39;
          goto LABEL_98;
        }
        goto LABEL_97;
      }
    }
LABEL_98:
    *(_QWORD *)(v10 + 40) = v24;
    goto LABEL_99;
  }
  return 0;
}
