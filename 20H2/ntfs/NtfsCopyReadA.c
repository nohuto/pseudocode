/*
 * XREFs of NtfsCopyReadA @ 0x1C00E4780
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0002B48 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0003380 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0003810 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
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
  __int64 v8; // r12
  char v11; // bl
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  BOOLEAN v15; // r14
  __int64 v16; // r15
  unsigned __int64 v17; // r13
  bool v18; // zf
  LONGLONG v19; // rbx
  __int64 v20; // rax
  char v21; // al
  int v22; // r13d
  char v23; // al
  LONGLONG v24; // rax
  bool v25; // cc
  LARGE_INTEGER *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int16 v29; // r8
  LONGLONG v30; // rcx
  __int16 v31; // r9
  __int64 v32; // r9
  __int64 v33; // rsi
  __int64 v35; // rax
  char v36; // [rsp+41h] [rbp-2A7h]
  char v38[5]; // [rsp+43h] [rbp-2A5h] BYREF
  _BYTE *v39; // [rsp+48h] [rbp-2A0h] BYREF
  LARGE_INTEGER *v40; // [rsp+50h] [rbp-298h]
  LONGLONG v41; // [rsp+58h] [rbp-290h]
  __int64 v42; // [rsp+60h] [rbp-288h]
  __int64 v43; // [rsp+68h] [rbp-280h]
  __int64 v44; // [rsp+70h] [rbp-278h]
  __int64 v45; // [rsp+78h] [rbp-270h]
  __int64 v46; // [rsp+80h] [rbp-268h]
  __int64 v47; // [rsp+88h] [rbp-260h]
  __int128 v48; // [rsp+90h] [rbp-258h] BYREF
  LONGLONG v49; // [rsp+A0h] [rbp-248h]
  _BYTE v50[496]; // [rsp+B0h] [rbp-238h] BYREF

  v8 = a3;
  v40 = a2;
  v43 = a6;
  v42 = a7;
  v48 = 0LL;
  v49 = 0LL;
  v11 = 1;
  v38[0] = 0;
  v36 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  if ( !(_DWORD)v8 )
  {
    *(_DWORD *)a7 = 0;
    *(_QWORD *)(a7 + 8) = 0LL;
    return v11;
  }
  memset(v50, 0, sizeof(v50));
  v39 = v50;
  if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart < v8 )
    return 0;
  v41 = a2->QuadPart + v8;
  v12 = *(_QWORD *)(a1 + 24);
  v45 = v12;
  v44 = *(_QWORD *)(a1 + 32);
  if ( (*(_DWORD *)(v12 + 496) & 0x10000000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  memset(v50, 0, sizeof(v50));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v39);
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL);
  v14 = (unsigned __int64)v39;
  *((_QWORD *)v39 + 12) = v13;
  if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
    *(_DWORD *)(v14 + 16) |= 0x100000u;
  else
    *(_DWORD *)(v14 + 16) &= ~0x100000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(v12 + 496) & 0x20) == 0
    && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v12 + 184) & 8) != 0)
    && *(_DWORD *)(v12 + 240) == 128
    && !*(_DWORD *)(v12 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3866812LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    goto LABEL_107;
  }
  if ( a4 )
    FsRtlIncrementCcFastReadWait();
  else
    FsRtlIncrementCcFastReadNoWait();
  if ( !*(_QWORD *)(v12 + 16) )
    goto LABEL_106;
  v15 = 0;
  v16 = *(_WORD *)v12 == 1794 ? v12 : *(_QWORD *)(v12 + 168);
  v17 = (unsigned __int64)v39;
  do
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) == 0
      || (*(_DWORD *)(v17 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(v17 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2168LL)) )
    {
      v18 = v15 == 0;
      if ( v15 )
        goto LABEL_19;
      goto LABEL_17;
    }
    if ( v15 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      v15 = 0;
    }
    if ( !a4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_17:
    v15 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 112), a4);
  }
  while ( v15 );
  v18 = v15 == 0;
LABEL_19:
  v19 = v41;
  if ( v18 )
  {
LABEL_106:
    FsRtlIncrementCcFastReadResourceMiss();
LABEL_107:
    v33 = (__int64)v39;
    v11 = 0;
    goto LABEL_70;
  }
  v20 = *(_QWORD *)(v12 + 512);
  if ( v20 && (*(_DWORD *)(*(_QWORD *)(v20 + 64) + 4LL) & 1) != 0
    || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v12 + 272) + 16LL )
  {
    v11 = 0;
    goto LABEL_66;
  }
  if ( v41 > *(_QWORD *)(v12 + 40) )
  {
    FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
    v21 = 1;
    v36 = 1;
  }
  else
  {
    v21 = 0;
  }
  v46 = v12 + 104;
  v47 = v12 + 144;
  NtfsGetScbFileSizes(v12, &v48, v21);
  if ( v19 > v49 )
  {
    while ( !v36 )
    {
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v36 = 1;
      NtfsGetScbFileSizes(v12, &v48, 1);
      if ( v19 <= v49 )
        goto LABEL_25;
    }
    v22 = (int)v39;
    NtfsGetIoAtEof((__int64)v39, v12, v40->QuadPart, v8, 1, v38);
  }
  else
  {
LABEL_25:
    v22 = (int)v39;
  }
  if ( v36 )
    FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
  if ( !*(_QWORD *)(a1 + 48)
    || (v23 = *(_BYTE *)(v12 + 5)) == 0
    || v23 == 2 && !NtfsFastIoCheckIfPossibleInternal(v22, (_FILE_OBJECT *)a1, v40, v8, a5, 1) )
  {
    FsRtlIncrementCcFastReadNotPossible();
    v11 = 0;
    goto LABEL_65;
  }
  v24 = *(_QWORD *)(v12 + 32);
  v25 = v19 <= v24;
  v26 = v40;
  if ( v25 )
  {
LABEL_32:
    IoSetTopLevelIrp((PIRP)4);
    v27 = v42;
    *(_DWORD *)v42 = 0;
    v11 = CcCopyReadEx(a1, v26, (unsigned int)v8, a4, v43, v27, 0LL);
    if ( v11 )
    {
      v28 = *(_QWORD *)(v12 + 168);
      v41 = 0LL;
      v29 = *(_WORD *)(*(_QWORD *)(v28 + 104) + 4LL);
      if ( v44
        && (*(_DWORD *)(v44 + 4) & 0x40) == 0
        && ((dword_1C0096754 & 1) == 0 || (v29 & 6) != 0 || (*(_DWORD *)(v28 + 4) & 0x10) != 0) )
      {
        v30 = MEMORY[0xFFFFF78000000014];
        v41 = MEMORY[0xFFFFF78000000014];
        v31 = *(_WORD *)(*(_QWORD *)(v28 + 104) + 4LL);
        if ( (v31 & 7) != 0 )
        {
          _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v28 + 104) + 4LL), 0xFFF8u);
          v30 = v41;
          if ( (v31 & 2) != 0 )
            *(_QWORD *)(v28 + 136) = v41;
          if ( (v31 & 4) != 0 )
            *(_QWORD *)(v28 + 144) = v30;
          if ( (v31 & 1) != 0 && ((dword_1C0096754 & 1) == 0 || (v31 & 6) != 0 || (*(_DWORD *)(v28 + 4) & 0x10) != 0) )
            *(_QWORD *)(v28 + 192) = v30;
        }
        if ( (v29 & 1) == 0 )
          *(_QWORD *)(v28 + 192) = v30;
      }
      else if ( (v29 & 7) != 0 )
      {
        v32 = MEMORY[0xFFFFF78000000014];
        if ( (*(_WORD *)(*(_QWORD *)(v28 + 104) + 4LL) & 7) != 0 )
          _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v28 + 104) + 4LL), 0xFFF8u);
        if ( (v29 & 2) != 0 )
          *(_QWORD *)(v28 + 136) = v32;
        if ( (v29 & 4) != 0 )
          *(_QWORD *)(v28 + 144) = v32;
        if ( (v29 & 1) != 0 && ((dword_1C0096754 & 1) == 0 || (v29 & 6) != 0 || (*(_DWORD *)(v28 + 4) & 0x10) != 0) )
          *(_QWORD *)(v28 + 192) = v32;
      }
      *(_DWORD *)(a1 + 80) |= 0x80000u;
      *(_QWORD *)(a1 + 104) = v40->QuadPart + *(_QWORD *)(v42 + 8);
    }
    IoSetTopLevelIrp(0LL);
  }
  else
  {
    if ( v40->QuadPart < v24 )
    {
      LODWORD(v8) = v24 - v40->QuadPart;
      goto LABEL_32;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3866963LL);
    v35 = v42;
    *(_DWORD *)v42 = -1073741807;
    *(_QWORD *)(v35 + 8) = 0LL;
    v11 = 1;
  }
LABEL_65:
  if ( v38[0] )
  {
    FsRtlReleaseEofLock(v12 + 104, v12 + 144);
    v33 = (__int64)v39;
    *((_QWORD *)v39 + 7) = 0LL;
  }
  else
  {
LABEL_66:
    v33 = (__int64)v39;
  }
  if ( *(_WORD *)v12 != 1794 )
    v12 = *(_QWORD *)(v12 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
LABEL_70:
  NtfsCleanupIrpContext(v33, 0);
  KeLeaveCriticalRegion();
  return v11;
}
