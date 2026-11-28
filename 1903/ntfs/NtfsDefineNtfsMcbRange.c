/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1C0004AB8
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C0025688 (NtfsInsertNewRange.c)
 *     NtfsEnchainNewMcbs @ 0x1C0025AB0 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // al
  BOOLEAN v8; // r15
  __int64 v9; // rdi
  unsigned int v10; // ecx
  int v11; // r11d
  __int64 v12; // r9
  unsigned int v13; // edx
  unsigned int v14; // esi
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // edi
  __int64 v20; // r13
  __int64 v21; // r10
  __int64 v22; // r13
  __int64 v23; // rcx
  _QWORD *v24; // r14
  unsigned int v25; // r13d
  __int64 v26; // rdx
  _QWORD *v27; // r12
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rcx
  char *v32; // r12
  void **v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // rax
  char *v36; // r14
  void **v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  ULONG Index; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v43; // [rsp+48h] [rbp-80h]
  __int64 v44; // [rsp+50h] [rbp-78h]
  unsigned int v45; // [rsp+58h] [rbp-70h]
  unsigned int v46; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v47; // [rsp+60h] [rbp-68h]
  unsigned int v48; // [rsp+64h] [rbp-64h]
  unsigned int v49; // [rsp+68h] [rbp-60h]
  unsigned int v50; // [rsp+6Ch] [rbp-5Ch]
  __int64 v51; // [rsp+70h] [rbp-58h]
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-48h] BYREF
  LONGLONG Vbn; // [rsp+88h] [rbp-40h] BYREF
  __int64 v55; // [rsp+90h] [rbp-38h]

  v4 = a4;
  v8 = 1;
  v9 = a1 + 32;
  if ( !a4 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
    v4 = 0;
  }
  if ( a3 >= a2 && *(_DWORD *)(a1 + 8) == 1 )
  {
    v10 = 0;
    v46 = 0;
    v11 = *(_DWORD *)(a1 + 12);
    v12 = (unsigned int)(v11 - 1);
    v13 = v11 - 1;
    v45 = v11 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = (v13 + v10) >> 1;
        v15 = 32LL * v14;
        v44 = v15;
        v16 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v15 + v16) <= a2 || !v14 )
          break;
        v13 = v14 - 1;
        v45 = v14 - 1;
      }
      if ( *(_QWORD *)(v15 + v16 + 8) >= a2 || v14 == (_DWORD)v12 )
        break;
      v10 = v14 + 1;
      v46 = v14 + 1;
    }
    v49 = (v13 + v10) >> 1;
    v17 = 0;
    v48 = 0;
    v18 = v11 - 1;
    v47 = v11 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = (v18 + v17) >> 1;
        v20 = 32LL * v19;
        v21 = *(_QWORD *)(v16 + v20);
        if ( v21 <= a3 || !v19 )
          break;
        v18 = v19 - 1;
        v47 = v19 - 1;
      }
      v22 = *(_QWORD *)(v16 + v20 + 8);
      if ( v22 >= a3 || v19 == (_DWORD)v12 )
        break;
      v17 = v19 + 1;
      v48 = v19 + 1;
    }
    v43 = (v18 + v17) >> 1;
    v23 = 32LL * v19;
    Index = v19 + 1;
    if ( v22 <= a3 && v19 + 1 == v11 && a2 == v21 )
    {
      *(_QWORD *)(v23 + v16 + 8) = a3;
LABEL_67:
      if ( !a4 )
        ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
      return v8;
    }
    if ( a2 > v22 )
    {
      *(_QWORD *)(v23 + v16 + 8) = a3;
      if ( v22 == -1 )
      {
        if ( *(_QWORD *)(v23 + v16 + 16) )
        {
          v35 = *(_QWORD *)(a1 + 24);
          v36 = *(char **)(v35 + v23 + 16);
          *(_QWORD *)(v35 + v23 + 16) = 0LL;
          if ( v36 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v37 = (void **)*((_QWORD *)v36 + 1);
            if ( v37 )
            {
              v38 = *(_QWORD **)v36;
              if ( *(char **)(*(_QWORD *)v36 + 8LL) != v36 || *v37 != v36 )
                __fastfail(3u);
              *v37 = v38;
              v38[1] = v37;
              *((_QWORD *)v36 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v36 + 40));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v36, 0);
          }
        }
      }
      LOBYTE(v12) = 1;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v19, v12) )
      {
        if ( v22 + 1 >= a2 )
          goto LABEL_67;
        if ( v22 == -1 )
          goto LABEL_67;
        LOBYTE(v30) = 1;
        if ( (unsigned __int8)NtfsInsertNewRange(a1, v22 + 1, v14, v30) )
          goto LABEL_67;
      }
    }
    else if ( a3 >= v22 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v19, 0LL) )
    {
      v24 = (_QWORD *)(*(_QWORD *)(a1 + 24) + v44);
      v51 = v24[2];
      if ( *v24 >= a2 )
        goto LABEL_23;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v14, 0LL) )
      {
        v49 = ++v14;
        v24 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v14);
        v51 = v24[2];
        v19 = Index;
        v43 = Index;
LABEL_23:
        while ( v14 != v19 )
        {
          v25 = v14 + 1;
          v26 = v14 + 1;
          v44 = v26;
          v27 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32 * v26);
          v28 = v27[2];
          v55 = v28;
          if ( v28 )
          {
            Vbn = 0LL;
            LOBYTE(v28) = FsRtlLookupBaseMcbEntry(
                            (PBASE_MCB)(v28 + 40),
                            0LL,
                            &Lbn,
                            &SectorCountFromLbn,
                            0LL,
                            0LL,
                            &Index);
            v26 = v44;
          }
          v29 = v51;
          if ( v51 )
          {
            while ( (_BYTE)v28 )
            {
              if ( Lbn != -1 )
              {
                v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v29 + 40), Vbn + *v27 - *v24, Lbn, SectorCountFromLbn);
                if ( !v8 )
                  goto LABEL_67;
              }
              LOBYTE(v28) = FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v55 + 40), ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
              v29 = v51;
            }
            v24[1] = v27[1];
            v26 = v44;
          }
          v31 = *(_QWORD *)(a1 + 24);
          v32 = *(char **)(32 * v26 + v31 + 16);
          *(_QWORD *)(32 * v26 + v31 + 16) = 0LL;
          if ( v32 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v33 = (void **)*((_QWORD *)v32 + 1);
            if ( v33 )
            {
              v34 = *(_QWORD **)v32;
              if ( *(char **)(*(_QWORD *)v32 + 8LL) != v32 || *v33 != v32 )
                __fastfail(3u);
              *v33 = v34;
              v34[1] = v33;
              *((_QWORD *)v32 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v32 + 40));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v32, 0);
          }
          memmove(v24 + 4, v24 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v14 - 1));
          while ( 1 )
          {
            v50 = v25;
            if ( v25 >= *(_DWORD *)(a1 + 12) )
              break;
            v39 = *(_QWORD *)(a1 + 24) + 32LL * v25;
            v40 = *(_QWORD *)(v39 + 16);
            if ( v40 )
              *(_QWORD *)(v40 + 32) = v39;
            ++v25;
          }
          v43 = --v19;
        }
        goto LABEL_67;
      }
    }
    v8 = 0;
    goto LABEL_67;
  }
  if ( !v4 )
    ExReleaseAutoExpandPushLockExclusive(v9, 0LL);
  return 1;
}
