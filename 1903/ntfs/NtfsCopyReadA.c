/*
 * XREFs of NtfsCopyReadA @ 0x1C011A8B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C000B4E0 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B59C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C001AF80 (NtfsGetScbFileSizes.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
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
  LARGE_INTEGER *v25; // r13
  __int64 v26; // rax
  __int64 v27; // rdx
  __int16 v28; // r8
  LARGE_INTEGER *v29; // rcx
  __int16 v30; // r9
  __int64 v31; // r9
  __int64 v32; // rsi
  __int64 v34; // rax
  char v35; // [rsp+41h] [rbp-2A7h]
  char v37[5]; // [rsp+43h] [rbp-2A5h] BYREF
  _BYTE *v38; // [rsp+48h] [rbp-2A0h] BYREF
  LARGE_INTEGER *v39; // [rsp+50h] [rbp-298h]
  __int64 v40; // [rsp+58h] [rbp-290h]
  _QWORD v41[2]; // [rsp+60h] [rbp-288h] BYREF
  LONGLONG v42; // [rsp+70h] [rbp-278h]
  LONGLONG v43; // [rsp+78h] [rbp-270h]
  __int64 v44; // [rsp+80h] [rbp-268h]
  __int64 v45; // [rsp+88h] [rbp-260h]
  __int64 v46; // [rsp+90h] [rbp-258h]
  __int64 v47; // [rsp+98h] [rbp-250h]
  __int64 v48; // [rsp+A0h] [rbp-248h]
  _BYTE v49[496]; // [rsp+B0h] [rbp-238h] BYREF

  v8 = a3;
  v39 = a2;
  v44 = a6;
  v40 = a7;
  v41[0] = 0LL;
  v41[1] = 0LL;
  v42 = 0LL;
  v11 = 1;
  v37[0] = 0;
  v35 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  if ( !(_DWORD)v8 )
  {
    *(_DWORD *)a7 = 0;
    *(_QWORD *)(a7 + 8) = 0LL;
    return v11;
  }
  memset(v49, 0, sizeof(v49));
  v38 = v49;
  if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart < v8 )
    return 0;
  v43 = a2->QuadPart + v8;
  v12 = *(_QWORD *)(a1 + 24);
  v46 = v12;
  v45 = *(_QWORD *)(a1 + 32);
  if ( (*(_DWORD *)(v12 + 496) & 0x10000000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  memset(v49, 0, sizeof(v49));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v38);
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL);
  v14 = (unsigned __int64)v38;
  *((_QWORD *)v38 + 12) = v13;
  if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
    *(_DWORD *)(v14 + 12) |= 0x100000u;
  else
    *(_DWORD *)(v14 + 12) &= ~0x100000u;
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
    goto LABEL_108;
  }
  if ( a4 )
    FsRtlIncrementCcFastReadWait();
  else
    FsRtlIncrementCcFastReadNoWait();
  if ( !*(_QWORD *)(v12 + 16) )
    goto LABEL_107;
  v15 = 0;
  v16 = *(_WORD *)v12 == 1794 ? v12 : *(_QWORD *)(v12 + 168);
  v17 = (unsigned __int64)v38;
  do
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) == 0
      || (*(_DWORD *)(v17 + 12) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(v17 + 136) + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2160LL)) )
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
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 96) + 9488LL), Executive, 0, 0, 0LL);
LABEL_17:
    v15 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 112), a4);
  }
  while ( v15 );
  v18 = v15 == 0;
LABEL_19:
  v19 = v43;
  if ( v18 )
  {
LABEL_107:
    FsRtlIncrementCcFastReadResourceMiss();
LABEL_108:
    v32 = (__int64)v38;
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
  if ( v43 > *(_QWORD *)(v12 + 40) )
  {
    FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
    v21 = 1;
    v35 = 1;
  }
  else
  {
    v21 = 0;
  }
  v47 = v12 + 104;
  v48 = v12 + 144;
  NtfsGetScbFileSizes(v12, v41, v21);
  if ( v19 > v42 )
  {
    while ( !v35 )
    {
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v35 = 1;
      NtfsGetScbFileSizes(v12, v41, 1);
      if ( v19 <= v42 )
        goto LABEL_25;
    }
    v22 = (int)v38;
    NtfsGetIoAtEof((__int64)v38, v12, v39->QuadPart, v8, 1, v37);
  }
  else
  {
LABEL_25:
    v22 = (int)v38;
  }
  if ( v35 )
    FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
  if ( !*(_QWORD *)(a1 + 48)
    || (v23 = *(_BYTE *)(v12 + 5)) == 0
    || v23 == 2 && !NtfsFastIoCheckIfPossibleInternal(v22, (_FILE_OBJECT *)a1, v39, v8, a5, 1) )
  {
    FsRtlIncrementCcFastReadNotPossible();
    v11 = 0;
    goto LABEL_65;
  }
  v24 = *(_QWORD *)(v12 + 32);
  v25 = v39;
  if ( v19 > v24 )
  {
    if ( v39->QuadPart < v24 )
    {
      LODWORD(v8) = v24 - v39->QuadPart;
      goto LABEL_32;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3866963LL);
    v34 = v40;
    *(_DWORD *)v40 = -1073741807;
    *(_QWORD *)(v34 + 8) = 0LL;
    v11 = 1;
  }
  else
  {
LABEL_32:
    IoSetTopLevelIrp((PIRP)4);
    v26 = v40;
    *(_DWORD *)v40 = 0;
    v11 = CcCopyReadEx(a1, v25, (unsigned int)v8, a4, v44, v26, 0LL);
    if ( v11 )
    {
      v27 = *(_QWORD *)(v12 + 168);
      v28 = *(_WORD *)(*(_QWORD *)(v27 + 104) + 4LL);
      if ( v45
        && (*(_DWORD *)(v45 + 4) & 0x40) == 0
        && ((dword_1C008F654 & 1) == 0 || (v28 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0) )
      {
        v29 = (LARGE_INTEGER *)MEMORY[0xFFFFF78000000014];
        v39 = (LARGE_INTEGER *)MEMORY[0xFFFFF78000000014];
        v30 = *(_WORD *)(*(_QWORD *)(v27 + 104) + 4LL);
        if ( (v30 & 7) != 0 )
        {
          _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v27 + 104) + 4LL), 0xFFF8u);
          v29 = v39;
          if ( (v30 & 2) != 0 )
            *(_QWORD *)(v27 + 136) = v39;
          if ( (v30 & 4) != 0 )
            *(_QWORD *)(v27 + 144) = v29;
          if ( (v30 & 1) != 0 && ((dword_1C008F654 & 1) == 0 || (v30 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0) )
            *(_QWORD *)(v27 + 192) = v29;
        }
        if ( (v28 & 1) == 0 )
          *(_QWORD *)(v27 + 192) = v29;
      }
      else if ( (v28 & 7) != 0 )
      {
        v31 = MEMORY[0xFFFFF78000000014];
        if ( (*(_WORD *)(*(_QWORD *)(v27 + 104) + 4LL) & 7) != 0 )
          _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v27 + 104) + 4LL), 0xFFF8u);
        if ( (v28 & 2) != 0 )
          *(_QWORD *)(v27 + 136) = v31;
        if ( (v28 & 4) != 0 )
          *(_QWORD *)(v27 + 144) = v31;
        if ( (v28 & 1) != 0 && ((dword_1C008F654 & 1) == 0 || (v28 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0) )
          *(_QWORD *)(v27 + 192) = v31;
      }
      *(_DWORD *)(a1 + 80) |= 0x80000u;
      *(_QWORD *)(a1 + 104) = v25->QuadPart + *(_QWORD *)(v40 + 8);
    }
    IoSetTopLevelIrp(0LL);
  }
LABEL_65:
  if ( v37[0] )
  {
    FsRtlReleaseEofLock(v12 + 104, v12 + 144);
    v32 = (__int64)v38;
    *((_QWORD *)v38 + 7) = 0LL;
  }
  else
  {
LABEL_66:
    v32 = (__int64)v38;
  }
  if ( *(_WORD *)v12 != 1794 )
    v12 = *(_QWORD *)(v12 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
LABEL_70:
  NtfsCleanupIrpContext(v32, 0);
  KeLeaveCriticalRegion();
  return v11;
}
