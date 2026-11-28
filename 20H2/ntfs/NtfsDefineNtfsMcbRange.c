/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1C0014D34
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F12BC (NtfsMergeFileRecords2.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsUnloadMcbEntry @ 0x1C003337C (NtfsUnloadMcbEntry.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // al
  BOOLEAN v8; // r14
  unsigned int v9; // eax
  int v10; // r11d
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ebx
  __int64 v19; // r13
  __int64 v20; // r10
  __int64 v21; // r13
  __int64 v22; // rax
  __int64 *v23; // r15
  LONGLONG v24; // r8
  unsigned int v25; // r12d
  _QWORD *v26; // r13
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-70h]
  unsigned int v34; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v35; // [rsp+50h] [rbp-68h]
  unsigned int v36; // [rsp+54h] [rbp-64h]
  unsigned int v37; // [rsp+58h] [rbp-60h]
  unsigned int v38; // [rsp+5Ch] [rbp-5Ch]
  __int64 v39; // [rsp+60h] [rbp-58h]
  LONGLONG Lbn; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-48h]
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-40h] BYREF
  LONGLONG Vbn; // [rsp+80h] [rbp-38h] BYREF
  __int64 v44; // [rsp+88h] [rbp-30h]

  v4 = a4;
  v8 = 1;
  if ( !a4 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
    v4 = 0;
  }
  if ( *(_WORD *)(a1 + 8) == 1 && a3 >= a2 )
  {
    v37 = 0;
    v33 = 0;
    v9 = 0;
    v34 = 0;
    v10 = *(_DWORD *)(a1 + 12);
    v11 = v10 - 1;
    v12 = v10 - 1;
    v33 = v10 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = (v12 + v9) >> 1;
        v14 = 32LL * v13;
        v39 = v14;
        v15 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v14 + v15) <= a2 || !v13 )
          break;
        v12 = v13 - 1;
        v33 = v13 - 1;
      }
      if ( *(_QWORD *)(v14 + v15 + 8) >= a2 || v13 == v11 )
        break;
      v9 = v13 + 1;
      v34 = v13 + 1;
    }
    v41 = (v12 + v9) >> 1;
    v16 = 0;
    v36 = 0;
    v17 = v10 - 1;
    v35 = v10 - 1;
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
        v35 = v18 - 1;
      }
      v21 = *(_QWORD *)(v15 + v19 + 8);
      if ( v21 >= a3 || v18 == v11 )
        break;
      v16 = v18 + 1;
      v36 = v18 + 1;
    }
    v38 = (v17 + v16) >> 1;
    v22 = 32LL * v18;
    Index = v18 + 1;
    if ( v18 + 1 == v10 && a2 == v20 && v21 <= a3 )
    {
      *(_QWORD *)(v22 + v15 + 8) = a3;
LABEL_53:
      if ( !a4 )
        ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
      return v8;
    }
    if ( a2 > v21 )
    {
      *(_QWORD *)(v22 + v15 + 8) = a3;
      if ( v21 == -1 && *(_QWORD *)(v22 + v15 + 16) )
        NtfsUnloadMcbEntry(a1, v18);
      if ( NtfsInsertNewRange(a1, a2, v18, 1) && (v21 + 1 >= a2 || v21 == -1 || NtfsInsertNewRange(a1, v21 + 1, v13, 1)) )
        goto LABEL_53;
      goto LABEL_28;
    }
    if ( a3 >= v21 || NtfsInsertNewRange(a1, a3 + 1, v18, 0) )
    {
      v23 = (__int64 *)(*(_QWORD *)(a1 + 24) + v39);
      v39 = v23[2];
      if ( *v23 >= a2 )
        goto LABEL_38;
      if ( NtfsInsertNewRange(a1, a2, v13, 0) )
      {
        v41 = ++v13;
        v23 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * v13);
        v39 = v23[2];
        v18 = Index;
        v38 = Index;
LABEL_38:
        while ( v13 != v18 )
        {
          Vbn = 0LL;
          v24 = 0LL;
          Lbn = 0LL;
          SectorCountFromLbn = 0LL;
          Index = 0;
          v25 = v13 + 1;
          v26 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (v13 + 1));
          v27 = v26[2];
          v44 = v27;
          if ( v27 )
          {
            Vbn = 0LL;
            LOBYTE(v27) = FsRtlLookupBaseMcbEntry(
                            (PBASE_MCB)(v27 + 40),
                            0LL,
                            &Lbn,
                            &SectorCountFromLbn,
                            0LL,
                            0LL,
                            &Index);
            v24 = Lbn;
          }
          v28 = v39;
          if ( v39 )
          {
            while ( (_BYTE)v27 )
            {
              if ( v24 != -1 )
              {
                v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v28 + 40), Vbn + *v26 - *v23, v24, SectorCountFromLbn);
                if ( !v8 )
                  goto LABEL_53;
              }
              LOBYTE(v27) = FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v44 + 40), ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
              v24 = Lbn;
              v28 = v39;
            }
            v23[1] = v26[1];
          }
          NtfsUnloadMcbEntry(a1, v25);
          memmove(v23 + 4, v23 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v13 - 1));
          while ( 1 )
          {
            v37 = v25;
            if ( v25 >= *(_DWORD *)(a1 + 12) )
              break;
            v29 = *(_QWORD *)(a1 + 24) + 32LL * v25;
            v30 = *(_QWORD *)(v29 + 16);
            if ( v30 )
              *(_QWORD *)(v30 + 32) = v29;
            ++v25;
          }
          v38 = --v18;
        }
        goto LABEL_53;
      }
    }
LABEL_28:
    v8 = 0;
    goto LABEL_53;
  }
  if ( !v4 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  return 1;
}
