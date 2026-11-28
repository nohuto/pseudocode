/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1C0006198
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C00144AC (NtfsEnchainNewMcbs.c)
 *     NtfsInsertNewRange @ 0x1C00250EC (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // al
  BOOLEAN v8; // r15
  unsigned int v9; // ecx
  int v10; // r11d
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned int v13; // esi
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // edi
  __int64 v19; // r13
  __int64 v20; // r10
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rax
  char *v24; // r14
  void **v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // r9
  _QWORD *v28; // r14
  unsigned int v29; // r13d
  __int64 v30; // rdx
  _QWORD *v31; // r12
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  char *v35; // r12
  void **v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  ULONG Index; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v42; // [rsp+48h] [rbp-80h]
  __int64 v43; // [rsp+50h] [rbp-78h]
  unsigned int v44; // [rsp+58h] [rbp-70h]
  unsigned int v45; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v46; // [rsp+60h] [rbp-68h]
  unsigned int v47; // [rsp+64h] [rbp-64h]
  unsigned int v48; // [rsp+68h] [rbp-60h]
  unsigned int v49; // [rsp+6Ch] [rbp-5Ch]
  __int64 v50; // [rsp+70h] [rbp-58h]
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-48h] BYREF
  LONGLONG Vbn; // [rsp+88h] [rbp-40h] BYREF
  __int64 v54; // [rsp+90h] [rbp-38h]

  v4 = a4;
  v8 = 1;
  if ( !a4 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
    v4 = 0;
  }
  if ( *(_DWORD *)(a1 + 8) == 1 && a3 >= a2 )
  {
    v9 = 0;
    v45 = 0;
    v10 = *(_DWORD *)(a1 + 12);
    v11 = (unsigned int)(v10 - 1);
    v12 = v10 - 1;
    v44 = v10 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = (v12 + v9) >> 1;
        v14 = 32LL * v13;
        v43 = v14;
        v15 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v14 + v15) <= a2 || !v13 )
          break;
        v12 = v13 - 1;
        v44 = v13 - 1;
      }
      if ( *(_QWORD *)(v14 + v15 + 8) >= a2 || v13 == (_DWORD)v11 )
        break;
      v9 = v13 + 1;
      v45 = v13 + 1;
    }
    v48 = (v12 + v9) >> 1;
    v16 = 0;
    v47 = 0;
    v17 = v10 - 1;
    v46 = v10 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v18 = (v17 + v16) >> 1;
        v19 = 32LL * v18;
        v20 = *(_QWORD *)(v15 + v19);
        if ( v20 <= a3 || !v18 )
          break;
        v17 = v18 - 1;
        v46 = v18 - 1;
      }
      v21 = *(_QWORD *)(v15 + v19 + 8);
      if ( v21 >= a3 || v18 == (_DWORD)v11 )
        break;
      v16 = v18 + 1;
      v47 = v18 + 1;
    }
    v42 = (v17 + v16) >> 1;
    v22 = 32LL * v18;
    Index = v18 + 1;
    if ( v18 + 1 == v10 && a2 == v20 && v21 <= a3 )
    {
      *(_QWORD *)(v22 + v15 + 8) = a3;
LABEL_68:
      if ( !a4 )
        ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
      return v8;
    }
    if ( a2 > v21 )
    {
      *(_QWORD *)(v22 + v15 + 8) = a3;
      if ( v21 == -1 )
      {
        if ( *(_QWORD *)(v22 + v15 + 16) )
        {
          v23 = *(_QWORD *)(a1 + 24);
          v24 = *(char **)(v23 + v22 + 16);
          *(_QWORD *)(v23 + v22 + 16) = 0LL;
          if ( v24 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v25 = (void **)*((_QWORD *)v24 + 1);
            if ( v25 )
            {
              v26 = *(_QWORD **)v24;
              if ( *(char **)(*(_QWORD *)v24 + 8LL) != v24 || *v25 != v24 )
                __fastfail(3u);
              *v25 = v26;
              v26[1] = v25;
              *((_QWORD *)v24 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v24 + 40));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v24, 0);
          }
        }
      }
      LOBYTE(v11) = 1;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v18, v11) )
      {
        if ( v21 + 1 >= a2 )
          goto LABEL_68;
        if ( v21 == -1 )
          goto LABEL_68;
        LOBYTE(v27) = 1;
        if ( (unsigned __int8)NtfsInsertNewRange(a1, v21 + 1, v13, v27) )
          goto LABEL_68;
      }
      goto LABEL_34;
    }
    if ( a3 >= v21 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v18, 0LL) )
    {
      v28 = (_QWORD *)(*(_QWORD *)(a1 + 24) + v43);
      v50 = v28[2];
      if ( *v28 >= a2 )
        goto LABEL_45;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v13, 0LL) )
      {
        v48 = ++v13;
        v28 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v13);
        v50 = v28[2];
        v18 = Index;
        v42 = Index;
LABEL_45:
        while ( v13 != v18 )
        {
          v29 = v13 + 1;
          v30 = v13 + 1;
          v43 = v30;
          v31 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32 * v30);
          v32 = v31[2];
          v54 = v32;
          if ( v32 )
          {
            Vbn = 0LL;
            LOBYTE(v32) = FsRtlLookupBaseMcbEntry(
                            (PBASE_MCB)(v32 + 40),
                            0LL,
                            &Lbn,
                            &SectorCountFromLbn,
                            0LL,
                            0LL,
                            &Index);
            v30 = v43;
          }
          v33 = v50;
          if ( v50 )
          {
            while ( (_BYTE)v32 )
            {
              if ( Lbn != -1 )
              {
                v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v33 + 40), Vbn + *v31 - *v28, Lbn, SectorCountFromLbn);
                if ( !v8 )
                  goto LABEL_68;
              }
              LOBYTE(v32) = FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v54 + 40), ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
              v33 = v50;
            }
            v28[1] = v31[1];
            v30 = v43;
          }
          v34 = *(_QWORD *)(a1 + 24);
          v35 = *(char **)(32 * v30 + v34 + 16);
          *(_QWORD *)(32 * v30 + v34 + 16) = 0LL;
          if ( v35 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v36 = (void **)*((_QWORD *)v35 + 1);
            if ( v36 )
            {
              v37 = *(_QWORD **)v35;
              if ( *(char **)(*(_QWORD *)v35 + 8LL) != v35 || *v36 != v35 )
                __fastfail(3u);
              *v36 = v37;
              v37[1] = v36;
              *((_QWORD *)v35 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v35 + 40));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v35, 0);
          }
          memmove(v28 + 4, v28 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v13 - 1));
          while ( 1 )
          {
            v49 = v29;
            if ( v29 >= *(_DWORD *)(a1 + 12) )
              break;
            v38 = *(_QWORD *)(a1 + 24) + 32LL * v29;
            v39 = *(_QWORD *)(v38 + 16);
            if ( v39 )
              *(_QWORD *)(v39 + 32) = v38;
            ++v29;
          }
          v42 = --v18;
        }
        goto LABEL_68;
      }
    }
LABEL_34:
    v8 = 0;
    goto LABEL_68;
  }
  if ( !v4 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  return 1;
}
