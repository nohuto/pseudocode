/*
 * XREFs of NtfsCopyReadA @ 0x1C00FD580
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0018C1C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C00199A0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0019A50 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCopyReadA(
        __int64 a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  char v10; // bl
  LARGE_INTEGER v11; // rcx
  LONGLONG v12; // rbx
  __int64 v13; // rdi
  _DWORD *v14; // r8
  __int64 v15; // rcx
  _SLIST_ENTRY **v16; // r13
  BOOLEAN v17; // si
  __int64 v18; // r15
  bool v19; // zf
  __int64 v20; // r12
  __int64 v21; // rax
  char v22; // al
  char v23; // al
  LONGLONG v24; // rax
  bool v25; // cc
  LARGE_INTEGER *v26; // rbx
  __int64 v27; // rax
  __int64 v29; // rcx
  char v30; // [rsp+40h] [rbp-278h]
  char v32[5]; // [rsp+43h] [rbp-275h] BYREF
  LARGE_INTEGER *v33; // [rsp+48h] [rbp-270h]
  _SLIST_ENTRY **v34; // [rsp+50h] [rbp-268h] BYREF
  __int64 v35; // [rsp+58h] [rbp-260h]
  __int64 v36; // [rsp+60h] [rbp-258h]
  __int64 v37; // [rsp+68h] [rbp-250h]
  __int64 v38; // [rsp+70h] [rbp-248h]
  __int64 v39; // [rsp+78h] [rbp-240h]
  _QWORD v40[2]; // [rsp+80h] [rbp-238h] BYREF
  LONGLONG v41; // [rsp+90h] [rbp-228h]
  char v42; // [rsp+A0h] [rbp-218h] BYREF

  v7 = a3;
  v33 = a2;
  v37 = a6;
  v35 = a7;
  v10 = 1;
  v32[0] = 0;
  v30 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  if ( !(_DWORD)v7 )
  {
    *(_DWORD *)a7 = 0;
    *(_QWORD *)(a7 + 8) = 0LL;
    return v10;
  }
  v34 = (_SLIST_ENTRY **)&v42;
  v11 = *a2;
  v36 = v7;
  if ( 0x7FFFFFFFFFFFFFFFLL - v11.QuadPart < v7 )
    return 0;
  v12 = v7 + v11.QuadPart;
  v13 = *(_QWORD *)(a1 + 24);
  v38 = v13;
  if ( (*(_DWORD *)(v13 + 496) & 0x10000000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, 1, 1, &v34);
  v15 = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 88LL);
  v16 = v34;
  v34[8] = (_SLIST_ENTRY *)v15;
  if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
    *((_DWORD *)v16 + 3) |= 0x100000u;
  else
    *((_DWORD *)v16 + 3) &= ~0x100000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(v13 + 496) & 0x20) == 0
    && ((*(_WORD *)(v13 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v13 + 184) & 8) != 0)
    && *(_DWORD *)(v13 + 240) == 128
    && !*(_DWORD *)(v13 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3866807LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    v16 = v34;
    goto LABEL_75;
  }
  if ( a4 )
    FsRtlIncrementCcFastReadWait();
  else
    FsRtlIncrementCcFastReadNoWait();
  if ( !*(_QWORD *)(v13 + 16) )
    goto LABEL_74;
  v17 = 0;
  v18 = *(_WORD *)v13 == 1794 ? v13 : *(_QWORD *)(v13 + 168);
  do
  {
    if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0
      || (*((_DWORD *)v16 + 3) & 0x40000000) != 0
      || (*((_DWORD *)&v16[13]->Next + 3) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 88) + 2152LL)) )
    {
      v19 = v17 == 0;
      if ( v17 )
        goto LABEL_18;
      goto LABEL_16;
    }
    if ( v17 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
      v17 = 0;
    }
    if ( !a4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 88) + 9200LL), Executive, 0, 0, 0LL);
LABEL_16:
    v17 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 104), a4);
  }
  while ( v17 );
  v19 = v17 == 0;
LABEL_18:
  v20 = v36;
  if ( v19 )
  {
LABEL_74:
    FsRtlIncrementCcFastReadResourceMiss();
LABEL_75:
    v10 = 0;
    goto LABEL_38;
  }
  v21 = *(_QWORD *)(v13 + 512);
  if ( v21 && (*(_DWORD *)(*(_QWORD *)(v21 + 64) + 4LL) & 1) != 0
    || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v13 + 272) + 16LL )
  {
    v10 = 0;
  }
  else
  {
    if ( v12 > *(_QWORD *)(v13 + 40) )
    {
      FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
      v22 = 1;
      v30 = 1;
    }
    else
    {
      v22 = 0;
    }
    v36 = v13 + 104;
    v39 = v13 + 144;
    NtfsGetScbFileSizes(v13, v40, v22);
    if ( v12 > v41 )
    {
      while ( !v30 )
      {
        FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
        v30 = 1;
        NtfsGetScbFileSizes(v13, v40, 1);
        if ( v12 <= v41 )
          goto LABEL_24;
      }
      NtfsGetIoAtEof((__int64)v16, v13, v33->QuadPart, v20, 1, v32);
    }
LABEL_24:
    if ( v30 )
      FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
    if ( !*(_QWORD *)(a1 + 48)
      || (v23 = *(_BYTE *)(v13 + 5)) == 0
      || v23 == 2 && !NtfsFastIoCheckIfPossibleInternal((__int64)v16, (_FILE_OBJECT *)a1, v33, v20, a5, 1) )
    {
      FsRtlIncrementCcFastReadNotPossible();
      v10 = 0;
      goto LABEL_33;
    }
    v24 = *(_QWORD *)(v13 + 32);
    v25 = v12 <= v24;
    v26 = v33;
    if ( v25 )
    {
LABEL_30:
      IoSetTopLevelIrp((PIRP)4);
      v27 = v35;
      *(_DWORD *)v35 = 0;
      v10 = CcCopyReadEx(a1, v26, (unsigned int)v20, a4, v37, v27, 0LL);
      *(_DWORD *)(a1 + 80) |= 0x80000u;
      if ( v10 )
        *(_QWORD *)(a1 + 104) = v33->QuadPart + *(_QWORD *)(v35 + 8);
      IoSetTopLevelIrp(0LL);
    }
    else
    {
      if ( v33->QuadPart < v24 )
      {
        LODWORD(v20) = v24 - v33->QuadPart;
        goto LABEL_30;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3866958LL);
      v29 = v35;
      *(_DWORD *)v35 = -1073741807;
      *(_QWORD *)(v29 + 8) = 0LL;
      v10 = 1;
      v16 = v34;
    }
LABEL_33:
    if ( v32[0] )
    {
      FsRtlReleaseEofLock(v13 + 104, v13 + 144);
      v16[7] = 0LL;
    }
  }
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
LABEL_38:
  NtfsCleanupIrpContext((__int64)v16, 0, v14);
  KeLeaveCriticalRegion();
  return v10;
}
