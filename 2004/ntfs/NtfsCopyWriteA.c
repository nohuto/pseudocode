/*
 * XREFs of NtfsCopyWriteA @ 0x1C00E39B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0002B88 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C00033C0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0003850 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r12
  LARGE_INTEGER *v9; // r13
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  _DWORD *v19; // r12
  LARGE_INTEGER v20; // rax
  __int64 v21; // rbx
  BOOLEAN v22; // r14
  __int64 v23; // r13
  bool v24; // zf
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // r14
  __int64 v29; // r12
  __int64 i; // rcx
  char v31; // al
  __int64 v32; // r13
  char v33; // cl
  unsigned int v34; // r14d
  __int64 v35; // r14
  __int64 v36; // r9
  __int64 v37; // rcx
  PLARGE_INTEGER v38; // r10
  __int16 v39; // r8
  int v40; // edx
  int v41; // ecx
  int v43; // ecx
  int v44; // ecx
  __int64 v45; // rcx
  signed __int64 v46; // rdx
  signed __int64 v47; // r8
  signed __int64 v48; // rdx
  signed __int64 v49; // r8
  signed __int64 v50; // rdx
  signed __int64 v51; // r8
  signed __int64 v52; // r9
  BOOLEAN v53; // [rsp+30h] [rbp-2F8h]
  char v54; // [rsp+31h] [rbp-2F7h]
  char v56; // [rsp+33h] [rbp-2F5h] BYREF
  ULONG v57; // [rsp+34h] [rbp-2F4h]
  _BYTE *v58; // [rsp+38h] [rbp-2F0h] BYREF
  LARGE_INTEGER v59; // [rsp+40h] [rbp-2E8h] BYREF
  PLARGE_INTEGER v60; // [rsp+48h] [rbp-2E0h]
  ULONG v61; // [rsp+50h] [rbp-2D8h]
  __int64 v62; // [rsp+58h] [rbp-2D0h]
  __int64 v63; // [rsp+60h] [rbp-2C8h]
  __int64 v64; // [rsp+68h] [rbp-2C0h]
  __int64 v65; // [rsp+70h] [rbp-2B8h]
  __int64 v66; // [rsp+80h] [rbp-2A8h]
  __int64 v67; // [rsp+88h] [rbp-2A0h]
  __int64 v68; // [rsp+90h] [rbp-298h]
  _QWORD *v69; // [rsp+98h] [rbp-290h]
  __int64 v70; // [rsp+A0h] [rbp-288h]
  __int64 v71; // [rsp+B0h] [rbp-278h]
  __int64 v72; // [rsp+B8h] [rbp-270h]
  __int64 v73; // [rsp+C0h] [rbp-268h]
  __int128 v74; // [rsp+C8h] [rbp-260h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-250h]
  _BYTE v76[496]; // [rsp+F0h] [rbp-238h] BYREF

  v8 = Length;
  v57 = Length;
  v9 = FileOffset;
  v60 = FileOffset;
  v69 = FileObject;
  v61 = Length;
  v66 = a6;
  v11 = 0LL;
  v63 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v56 = 0;
  v54 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v64 = FileObject[3];
  v65 = v64;
  v12 = v64;
  v68 = v64;
  v67 = FileObject[4];
  v71 = v67;
  v73 = v67;
  v72 = v67;
  if ( (*(_DWORD *)(v64 + 496) & 0x10000000) != 0 )
    return 0;
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v8, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, v9, v8) )
    return 0;
  if ( !*(_QWORD *)(v64 + 16) )
    return 0;
  v13 = *(_QWORD *)(v64 + 512);
  if ( v13 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v64 + 184) & 0x10) != 0 )
  {
    v14 = *(_QWORD *)(v64 + 168);
    v15 = *(_QWORD *)(v14 + 320);
    if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v64 + 272) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  v16 = v8;
  *(_QWORD *)(a7 + 8) = v8;
  if ( !(_DWORD)v8 )
    return 1;
  KeEnterCriticalRegion();
  v58 = v76;
  memset(v76, 0, sizeof(v76));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v58);
  v17 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL);
  v18 = (unsigned __int64)v58;
  *((_QWORD *)v58 + 12) = v17;
  if ( v17 && (*(_DWORD *)(v17 + 24) & 0x20000) != 0 )
  {
    v19 = (_DWORD *)(v18 + 16);
    *(_DWORD *)(v18 + 16) |= 0x100000u;
  }
  else
  {
    v19 = v58 + 16;
    *((_DWORD *)v58 + 4) &= ~0x100000u;
  }
  v20 = *v9;
  v21 = v9->QuadPart + v16;
  v62 = v21;
  v59 = v20;
  if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(v12 + 496) & 0x20) == 0
    && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_BYTE *)(v12 + 184) & 8) != 0)
    && *(_DWORD *)(v12 + 240) == 128
    && !*(_DWORD *)(v12 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3867313LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    v53 = 0;
    goto LABEL_73;
  }
  if ( *(_BYTE *)(v12 + 444) )
  {
    v22 = NtfsAcquirePagingResourceExclusive((__int64)v58, v12, a4);
    goto LABEL_25;
  }
  v22 = 0;
  v23 = 0LL;
  if ( *(_WORD *)v12 == 1794 )
  {
    v23 = v12;
  }
  else if ( *(_QWORD *)(v12 + 16) )
  {
    v23 = *(_QWORD *)(v12 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v23 + 16) & 0x200) == 0
      || (*v19 & 0x40000000) != 0
      || (*(_DWORD *)(*((_QWORD *)v58 + 17) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 2168LL)) )
    {
      v24 = v22 == 0;
      if ( v22 )
        goto LABEL_22;
      goto LABEL_75;
    }
    if ( v22 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
      v22 = 0;
    }
    if ( !a4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v23 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_75:
    v22 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 112), a4);
  }
  while ( v22 );
  v24 = v22 == 0;
LABEL_22:
  v11 = v63;
  if ( !v24 && *(_BYTE *)(v12 + 444) != (_BYTE)v63 )
  {
    v45 = v12;
    if ( *(_WORD *)v12 != 1794 )
      v45 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
    v22 = NtfsAcquirePagingResourceExclusive((__int64)v58, v12, a4);
  }
  v9 = v60;
LABEL_25:
  v53 = v22;
  if ( !v22 )
    goto LABEL_73;
  if ( (*(_DWORD *)(v12 + 184) & 0x10) != 0 )
  {
    v25 = *(_QWORD *)(v12 + 168);
    v26 = *(_QWORD *)(v25 + 320);
    if ( !v26 || !*(_QWORD *)(v26 + 24) )
    {
      v27 = *(_DWORD *)(v25 + 4);
      if ( (v27 & 0x20100) == 0
        && ((v27 & 0x20000000) != 0 || (v27 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v25)) )
      {
        goto LABEL_78;
      }
    }
  }
  if ( v9->QuadPart >= 0 && v21 <= *(_QWORD *)(v12 + 40) )
  {
    v28 = v12 + 144;
    v29 = v12 + 104;
    v31 = 0;
    goto LABEL_35;
  }
  v28 = v12 + 144;
  v29 = v12 + 104;
  for ( i = v12 + 104; ; i = v12 + 104 )
  {
    FsRtlAcquireHeaderMutex(i, v28);
    v31 = 1;
    v54 = 1;
LABEL_35:
    NtfsGetScbFileSizes(v12, &v74, v31);
    if ( v9->QuadPart >= 0 && v21 <= v75 )
      break;
    if ( v54 )
    {
      NtfsGetIoAtEof((__int64)v58, v12, v9->QuadPart, v57, 1, &v56);
      if ( v56 )
      {
        if ( v9->QuadPart < 0 )
          v59 = *(LARGE_INTEGER *)(v12 + 32);
        v21 = v59.QuadPart + v57;
        v62 = v21;
        v11 = *(_QWORD *)(v12 + 32);
        v63 = v11;
        if ( v21 > v11 && ((*(_DWORD *)(v12 + 184) & 8) != 0 || v21 > *(_QWORD *)(v12 + 24)) )
        {
          v21 = 0x7FFFFFFFFFFFFFFFLL;
          v62 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      break;
    }
  }
  v32 = v21;
  v70 = v21;
  if ( v54 )
    FsRtlReleaseHeaderMutex(v29, v28);
  if ( !FileObject[6]
    || (v33 = *(_BYTE *)(v12 + 5)) == 0
    || v21 > *(_QWORD *)(v12 + 24)
    || v59.QuadPart > *(_QWORD *)(v12 + 40)
    || (v34 = v57, v33 == 2)
    && !NtfsFastIoCheckIfPossibleInternal((int)v58, (_FILE_OBJECT *)FileObject, &v59, v57, a5, 0)
    || (IoSetTopLevelIrp((PIRP)4),
        v53 = CcCopyWriteEx(FileObject, &v59, v34, a4, v66, 0LL),
        v35 = v67,
        IoSetTopLevelIrp(0LL),
        !v53) )
  {
LABEL_78:
    v53 = 0;
    if ( !v56 )
      goto LABEL_70;
    FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
    v43 = *(_DWORD *)(v12 + 184);
    if ( (v43 & 0x20000) == 0 || *(_QWORD *)(v12 + 32) >= v11 )
      goto LABEL_80;
    v50 = v11;
    if ( v11 >= *(_QWORD *)(v12 + 448) )
      v50 = *(_QWORD *)(v12 + 448);
    if ( v50 <= *(_QWORD *)(v12 + 40) )
    {
LABEL_80:
      *(_QWORD *)(v12 + 32) = v11;
      goto LABEL_69;
    }
    if ( (v43 & 0x200) != 0 )
      v43 = *(_DWORD *)(v65 + 184);
    if ( (v43 & 0x20000) != 0 )
    {
      v51 = *(_QWORD *)(v12 + 448);
      if ( v51 < v50 )
      {
LABEL_169:
        *(_QWORD *)(v12 + 448) = v50;
        goto LABEL_170;
      }
      if ( *(_QWORD *)(v12 + 40) > v50 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v52 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v52 < v51 )
            *(_QWORD *)(v12 + 448) = v52;
          goto LABEL_170;
        }
        goto LABEL_169;
      }
    }
LABEL_170:
    *(_QWORD *)(v12 + 40) = v50;
    goto LABEL_80;
  }
  v36 = *(_QWORD *)(v12 + 168);
  v37 = v72;
  if ( !v72 || (*(_BYTE *)(v72 + 4) & 0x70) == 0x70 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(*(_QWORD *)(v12 + 168));
  }
  else
  {
    v38 = (PLARGE_INTEGER)MEMORY[0xFFFFF78000000014];
    v60 = (PLARGE_INTEGER)MEMORY[0xFFFFF78000000014];
    v39 = *(_WORD *)(*(_QWORD *)(v36 + 104) + 4LL);
    if ( (v39 & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v36 + 104) + 4LL), 0xFFF8u);
      v38 = v60;
      if ( (v39 & 2) != 0 )
        *(_QWORD *)(v36 + 136) = v60;
      if ( (v39 & 4) != 0 )
        *(_QWORD *)(v36 + 144) = v38;
      if ( (v39 & 1) != 0 && ((dword_1C0095754 & 1) == 0 || (v39 & 6) != 0 || (*(_DWORD *)(v36 + 4) & 0x10) != 0) )
        *(_QWORD *)(v36 + 192) = v38;
    }
    v40 = *(_DWORD *)(v37 + 4);
    if ( (v40 & 0x10) == 0 && (v39 & 2) == 0 )
    {
      *(_QWORD *)(v36 + 136) = v38;
      v40 = *(_DWORD *)(v35 + 4);
    }
    if ( (v40 & 0x20) == 0 && (v39 & 4) == 0 )
    {
      *(_QWORD *)(v36 + 144) = v38;
      v40 = *(_DWORD *)(v73 + 4);
    }
    if ( (v40 & 0x40) == 0
      && (v39 & 1) == 0
      && ((dword_1C0095754 & 1) == 0 || (v40 & 0x30) != 0x30 || (v39 & 6) != 0 || (*(_DWORD *)(v36 + 4) & 0x10) != 0) )
    {
      *(_QWORD *)(v36 + 192) = v38;
    }
  }
  *((_DWORD *)FileObject + 20) |= 0x1000u;
  FileObject[13] = v59.QuadPart + v57;
  if ( !v56 )
    goto LABEL_70;
  FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
  *((_DWORD *)FileObject + 20) |= 0x2000u;
  if ( v21 > *(_QWORD *)(v12 + 32) )
  {
    v44 = *(_DWORD *)(v12 + 184);
    if ( (v44 & 0x20000) == 0 )
      goto LABEL_85;
    if ( v21 >= *(_QWORD *)(v12 + 448) )
      v32 = *(_QWORD *)(v12 + 448);
    if ( v32 <= *(_QWORD *)(v12 + 40) )
      goto LABEL_85;
    if ( (v44 & 0x200) != 0 )
      v44 = *(_DWORD *)(v64 + 184);
    if ( (v44 & 0x20000) != 0 )
    {
      v46 = *(_QWORD *)(v12 + 448);
      if ( v46 < v32 )
      {
LABEL_145:
        *(_QWORD *)(v12 + 448) = v32;
        goto LABEL_146;
      }
      if ( *(_QWORD *)(v12 + 40) > v32 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
        {
          if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v12 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v47 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v47 < v46 )
              *(_QWORD *)(v12 + 448) = v47;
          }
          goto LABEL_146;
        }
        goto LABEL_145;
      }
    }
LABEL_146:
    *(_QWORD *)(v12 + 40) = v32;
LABEL_85:
    *(_QWORD *)(v12 + 32) = v21;
  }
  v41 = *(_DWORD *)(v12 + 184);
  if ( (v41 & 0x20000) == 0 || v21 > *(_QWORD *)(v12 + 40) )
  {
    if ( (v41 & 0x200) != 0 )
      v41 = *(_DWORD *)(v65 + 184);
    if ( (v41 & 0x20000) != 0 )
    {
      v48 = *(_QWORD *)(v12 + 448);
      if ( v48 < v21 )
        goto LABEL_155;
      if ( *(_QWORD *)(v12 + 40) <= v21 )
        goto LABEL_67;
      if ( !*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) || v21 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_155:
        *(_QWORD *)(v12 + 448) = v21;
      }
      else
      {
        v49 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v49 < v48 )
          *(_QWORD *)(v12 + 448) = v49;
      }
    }
LABEL_67:
    *(_QWORD *)(v12 + 40) = v21;
  }
  *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v12 + 32);
LABEL_69:
  FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
LABEL_70:
  if ( *(_WORD *)v12 != 1794 )
    v12 = *(_QWORD *)(v12 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
LABEL_73:
  NtfsCleanupIrpContext((__int64)v58, 0);
  KeLeaveCriticalRegion();
  return v53;
}
