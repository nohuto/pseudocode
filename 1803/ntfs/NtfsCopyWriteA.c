/*
 * XREFs of NtfsCopyWriteA @ 0x1C00FC8C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0018C1C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C00199A0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0019A50 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // rbx
  PFILE_OBJECT v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  _DWORD *v15; // r8
  __int64 v16; // rcx
  _SLIST_ENTRY **v17; // rdx
  _DWORD *v18; // r12
  LONGLONG QuadPart; // rax
  __int64 v20; // rbx
  BOOLEAN v21; // di
  __int64 v22; // r15
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // r15
  __int64 v28; // r12
  __int64 i; // rcx
  char v30; // di
  __int64 v31; // rdi
  _FILE_OBJECT *v32; // rdi
  __int64 v33; // r13
  char v34; // cl
  unsigned int v35; // r15d
  __int64 v36; // rcx
  int v37; // eax
  int v38; // ecx
  int v40; // ecx
  int v41; // edx
  __int64 v42; // rcx
  int v43; // edx
  signed __int64 v44; // rcx
  signed __int64 v45; // r12
  signed __int64 v46; // rdx
  signed __int64 v47; // r12
  _FILE_OBJECT *v48; // r15
  int v49; // edx
  signed __int64 v50; // rcx
  signed __int64 v51; // r12
  BOOLEAN v52; // [rsp+30h] [rbp-298h]
  char v54; // [rsp+32h] [rbp-296h] BYREF
  char v55; // [rsp+33h] [rbp-295h]
  _SLIST_ENTRY **v56; // [rsp+38h] [rbp-290h] BYREF
  LARGE_INTEGER v57; // [rsp+40h] [rbp-288h] BYREF
  PFILE_OBJECT v58; // [rsp+48h] [rbp-280h]
  unsigned int v59; // [rsp+50h] [rbp-278h]
  ULONG v60; // [rsp+58h] [rbp-270h]
  __int64 v61; // [rsp+60h] [rbp-268h]
  __int64 v62; // [rsp+68h] [rbp-260h]
  __int64 v63; // [rsp+70h] [rbp-258h]
  __int64 v64; // [rsp+78h] [rbp-250h]
  __int64 v65; // [rsp+80h] [rbp-248h]
  PFILE_OBJECT v66; // [rsp+88h] [rbp-240h]
  _QWORD v67[3]; // [rsp+98h] [rbp-230h] BYREF
  char v68; // [rsp+B0h] [rbp-218h] BYREF

  v8 = Length;
  v59 = Length;
  v10 = FileObject;
  v58 = FileObject;
  v66 = FileObject;
  v60 = Length;
  v64 = a6;
  v54 = 0;
  v55 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v63 = *((_QWORD *)v10 + 3);
  v11 = v63;
  v65 = v63;
  if ( (*(_DWORD *)(v63 + 496) & 0x10000000) != 0 )
    return 0;
  if ( (*((_DWORD *)v10 + 20) & 0x10) != 0 )
    return 0;
  if ( !CcCanIWrite(v10, v8, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush(v10, FileOffset, v8) )
    return 0;
  if ( !*(_QWORD *)(v63 + 16) )
    return 0;
  v12 = *(_QWORD *)(v63 + 512);
  if ( v12 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v63 + 184) & 0x10) != 0 )
  {
    v13 = *(_QWORD *)(v63 + 168);
    v14 = *(_QWORD *)(v13 + 304);
    if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( *((_QWORD *)v10 + 5) != *(_QWORD *)(v63 + 272) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  v62 = v8;
  *(_QWORD *)(a7 + 8) = v8;
  if ( !(_DWORD)v8 )
    return 1;
  v56 = (_SLIST_ENTRY **)&v68;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, 1, 1, &v56);
  v16 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 88LL);
  v17 = v56;
  v56[8] = (_SLIST_ENTRY *)v16;
  if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
  {
    v18 = (_DWORD *)v17 + 3;
    *((_DWORD *)v17 + 3) |= 0x100000u;
  }
  else
  {
    v18 = (_DWORD *)v56 + 3;
    *((_DWORD *)v56 + 3) &= ~0x100000u;
  }
  QuadPart = FileOffset->QuadPart;
  v20 = FileOffset->QuadPart + v8;
  v61 = v20;
  v57.QuadPart = QuadPart;
  if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(v11 + 496) & 0x20) == 0
    && ((*(_WORD *)(v11 + 444) & 0xC0FF) != 0 || (*(_BYTE *)(v11 + 184) & 8) != 0)
    && *(_DWORD *)(v11 + 240) == 128
    && !*(_DWORD *)(v11 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3867282LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    v52 = 0;
    goto LABEL_63;
  }
  if ( *(_BYTE *)(v11 + 444) )
  {
LABEL_78:
    v21 = NtfsAcquirePagingResourceExclusive((__int64)v56, v11, a4);
    goto LABEL_25;
  }
  v21 = 0;
  v22 = 0LL;
  if ( *(_WORD *)v11 == 1794 )
  {
    v22 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v22 = *(_QWORD *)(v11 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v22 + 16) & 0x200) == 0
      || (*v18 & 0x40000000) != 0
      || (*((_DWORD *)&v56[13]->Next + 3) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v22 + 88) + 2152LL)) )
    {
      v23 = v21 == 0;
      if ( v21 )
        goto LABEL_23;
      goto LABEL_65;
    }
    if ( v21 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 104));
      v21 = 0;
    }
    if ( !a4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v22 + 88) + 9200LL), Executive, 0, 0, 0LL);
LABEL_65:
    v21 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 104), a4);
  }
  while ( v21 );
  v23 = v21 == 0;
LABEL_23:
  v10 = v58;
  if ( !v23 && *(_BYTE *)(v11 + 444) )
  {
    v42 = v11;
    if ( *(_WORD *)v11 != 1794 )
      v42 = *(_QWORD *)(v11 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v42 + 104));
    goto LABEL_78;
  }
LABEL_25:
  v52 = v21;
  if ( !v21 )
    goto LABEL_63;
  if ( (*(_DWORD *)(v11 + 184) & 0x10) != 0 )
  {
    v24 = *(_QWORD *)(v11 + 168);
    v25 = *(_QWORD *)(v24 + 304);
    if ( !v25 || !*(_QWORD *)(v25 + 24) )
    {
      v26 = *(_DWORD *)(v24 + 4);
      if ( (v26 & 0x20100) == 0
        && ((v26 & 0x20000000) != 0 || (v26 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v24)) )
      {
        v32 = v58;
        goto LABEL_68;
      }
    }
  }
  if ( FileOffset->QuadPart >= 0 && v20 <= *(_QWORD *)(v11 + 40) )
  {
    v27 = v11 + 144;
    v28 = v11 + 104;
    v30 = 0;
    goto LABEL_35;
  }
  v27 = v11 + 144;
  v28 = v11 + 104;
  for ( i = v11 + 104; ; i = v11 + 104 )
  {
    FsRtlAcquireHeaderMutex(i, v27);
    v30 = 1;
    v55 = 1;
LABEL_35:
    NtfsGetScbFileSizes(v11, v67, v30);
    if ( FileOffset->QuadPart >= 0 && v20 <= v67[2] )
      goto LABEL_77;
    if ( v30 )
      break;
  }
  v31 = v62;
  NtfsGetIoAtEof((__int64)v56, v11, FileOffset->QuadPart, v62, 1, &v54);
  if ( !v54 )
  {
LABEL_77:
    v32 = v58;
    goto LABEL_42;
  }
  if ( FileOffset->QuadPart < 0 )
    v57 = *(LARGE_INTEGER *)(v11 + 32);
  v20 = v31 + v57.QuadPart;
  v61 = v20;
  v32 = *(_FILE_OBJECT **)(v11 + 32);
  v58 = v32;
  if ( v20 > (__int64)v32 && ((*(_DWORD *)(v11 + 184) & 8) != 0 || v20 > *(_QWORD *)(v11 + 24)) )
  {
    v20 = 0x7FFFFFFFFFFFFFFFLL;
    v61 = 0x7FFFFFFFFFFFFFFFLL;
  }
LABEL_42:
  v33 = v20;
  v62 = v20;
  if ( v55 )
    FsRtlReleaseHeaderMutex(v28, v27);
  if ( !*((_QWORD *)v10 + 6)
    || (v34 = *(_BYTE *)(v11 + 5)) == 0
    || v20 > *(_QWORD *)(v11 + 24)
    || v57.QuadPart > *(_QWORD *)(v11 + 40)
    || (v35 = v59, v34 == 2) && !NtfsFastIoCheckIfPossibleInternal((__int64)v56, v10, &v57, v59, a5, 0)
    || (IoSetTopLevelIrp((PIRP)4), v52 = CcCopyWriteEx(v10, &v57, v35, a4, v64, 0LL), IoSetTopLevelIrp(0LL), !v52) )
  {
LABEL_68:
    v52 = 0;
    if ( !v54 )
      goto LABEL_60;
    FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144);
    v40 = *(_DWORD *)(v11 + 184);
    if ( (v40 & 0x20000) == 0 || *(_QWORD *)(v11 + 32) >= (__int64)v32 )
      goto LABEL_70;
    v48 = v32;
    if ( (__int64)v32 >= *(_QWORD *)(v11 + 448) )
      v48 = *(_FILE_OBJECT **)(v11 + 448);
    if ( (__int64)v48 <= *(_QWORD *)(v11 + 40) )
    {
LABEL_70:
      *(_QWORD *)(v11 + 32) = v32;
      goto LABEL_59;
    }
    if ( (v40 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867565LL);
    v49 = *(_DWORD *)(v11 + 184);
    if ( (v49 & 0x20000) != 0 )
    {
      v50 = *(_QWORD *)(v11 + 448);
      if ( v50 < (__int64)v48 )
      {
        if ( (v49 & 0x200) == 0 || !NtfsStatusDebugFlags )
          goto LABEL_196;
        goto LABEL_195;
      }
      if ( *(_QWORD *)(v11 + 40) > (__int64)v48 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) )
        {
          if ( v48 != (_FILE_OBJECT *)0x7FFFFFFFFFFFFFFFLL )
          {
            v51 = ((unsigned __int64)v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v51 < v50 )
            {
              if ( (v49 & 0x200) != 0 && v50 != v51 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867565LL);
              *(_QWORD *)(v11 + 448) = v51;
            }
            goto LABEL_197;
          }
          if ( (v49 & 0x200) == 0 || v50 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
            goto LABEL_196;
        }
        else if ( (v49 & 0x200) == 0 || (_FILE_OBJECT *)v50 == v48 || !NtfsStatusDebugFlags )
        {
          goto LABEL_196;
        }
LABEL_195:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867565LL);
LABEL_196:
        *(_QWORD *)(v11 + 448) = v48;
      }
    }
LABEL_197:
    *(_QWORD *)(v11 + 40) = v48;
    goto LABEL_70;
  }
  *((_DWORD *)v10 + 20) |= 0x1000u;
  *((_QWORD *)v10 + 13) = v57.QuadPart + v35;
  if ( !v54 )
    goto LABEL_60;
  FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144);
  *((_DWORD *)v10 + 20) |= 0x2000u;
  v36 = *(_QWORD *)(v11 + 32);
  if ( v20 > v36 )
  {
    v41 = *(_DWORD *)(v11 + 184);
    if ( (v41 & 0x20000) == 0 || v36 >= v20 )
      goto LABEL_75;
    if ( v20 >= *(_QWORD *)(v11 + 448) )
      v33 = *(_QWORD *)(v11 + 448);
    if ( v33 <= *(_QWORD *)(v11 + 40) )
      goto LABEL_75;
    if ( (v41 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867522LL);
    v43 = *(_DWORD *)(v11 + 184);
    if ( (v43 & 0x20000) != 0 )
    {
      v44 = *(_QWORD *)(v11 + 448);
      if ( v44 < v33 )
      {
        if ( (v43 & 0x200) == 0 || !NtfsStatusDebugFlags )
          goto LABEL_141;
        goto LABEL_140;
      }
      if ( *(_QWORD *)(v11 + 40) > v33 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) )
        {
          if ( v33 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v45 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v45 < v44 )
            {
              if ( (v43 & 0x200) != 0 && v44 != v45 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867522LL);
              *(_QWORD *)(v11 + 448) = v45;
            }
            goto LABEL_142;
          }
          if ( (v43 & 0x200) == 0 || v44 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
            goto LABEL_141;
        }
        else if ( (v43 & 0x200) == 0 || v44 == v33 || !NtfsStatusDebugFlags )
        {
          goto LABEL_141;
        }
LABEL_140:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867522LL);
LABEL_141:
        *(_QWORD *)(v11 + 448) = v33;
      }
    }
LABEL_142:
    *(_QWORD *)(v11 + 40) = v33;
LABEL_75:
    *(_QWORD *)(v11 + 32) = v20;
    v36 = v20;
  }
  v37 = *(_DWORD *)(v11 + 184);
  if ( (v37 & 0x20000) == 0 || v20 > *(_QWORD *)(v11 + 40) )
  {
    if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867541LL);
    v38 = *(_DWORD *)(v11 + 184);
    if ( (v38 & 0x20000) == 0 )
    {
LABEL_57:
      *(_QWORD *)(v11 + 40) = v20;
      v36 = *(_QWORD *)(v63 + 32);
      goto LABEL_58;
    }
    v46 = *(_QWORD *)(v11 + 448);
    if ( v46 >= v20 )
    {
      if ( *(_QWORD *)(v11 + 40) <= v20 )
        goto LABEL_57;
      if ( !*(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) )
      {
        if ( (v38 & 0x200) == 0 || v46 == v20 || !NtfsStatusDebugFlags )
          goto LABEL_166;
        goto LABEL_165;
      }
      if ( v20 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v47 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v47 < v46 )
        {
          if ( (v38 & 0x200) != 0 && v46 != v47 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867541LL);
          *(_QWORD *)(v11 + 448) = v47;
        }
        goto LABEL_57;
      }
      if ( (v38 & 0x200) != 0 && v46 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
        goto LABEL_165;
    }
    else
    {
      if ( (v38 & 0x200) == 0 || !NtfsStatusDebugFlags )
        goto LABEL_166;
LABEL_165:
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867541LL);
    }
LABEL_166:
    *(_QWORD *)(v11 + 448) = v20;
    goto LABEL_57;
  }
LABEL_58:
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 8LL) + 8LL) = v36;
LABEL_59:
  FsRtlReleaseHeaderMutex(v11 + 104, v11 + 144);
LABEL_60:
  if ( *(_WORD *)v11 != 1794 )
    v11 = *(_QWORD *)(v11 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v11 + 104));
LABEL_63:
  NtfsCleanupIrpContext((__int64)v56, 0, v15);
  KeLeaveCriticalRegion();
  return v52;
}
