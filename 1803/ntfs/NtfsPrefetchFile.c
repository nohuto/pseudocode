/*
 * XREFs of NtfsPrefetchFile @ 0x1C00E4A10
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  int v4; // r15d
  __int64 v5; // rbx
  __int64 v6; // r9
  int *v7; // rcx
  unsigned int v8; // r8d
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 *v12; // rdi
  char v13; // si
  __int64 v14; // r12
  PREAD_LIST v15; // rcx
  __int64 v16; // r13
  int v17; // r9d
  int v18; // r8d
  __int64 v19; // r14
  int v20; // eax
  PREAD_LIST v21; // r9
  bool v22; // zf
  unsigned __int64 v23; // rsi
  unsigned int NumberOfEntries; // eax
  __int64 v25; // r8
  unsigned __int64 Alignment; // rdx
  ULONG v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rdx
  NTSTATUS v30; // eax
  __int64 v31; // rax
  int v32; // ecx
  void *v33; // rax
  __int64 v34; // r9
  bool v35; // sf
  char v37; // [rsp+50h] [rbp-E8h]
  int v38; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-D0h] BYREF
  int i; // [rsp+70h] [rbp-C8h]
  int v43; // [rsp+74h] [rbp-C4h]
  __int64 v44; // [rsp+78h] [rbp-C0h]
  __int64 v45; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 *v46; // [rsp+88h] [rbp-B0h]
  __int64 v47; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v48[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v51; // [rsp+150h] [rbp+18h]
  unsigned int v52; // [rsp+158h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v38 = 0;
  ReadLists = 0LL;
  v44 = 0LL;
  v37 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v41,
                       &v47,
                       (__int64)&v40,
                       (__int64)&v45,
                       1);
  if ( v45 && ((_DWORD)v6 == 3 || (*(_WORD *)(v45 + 104) & 0x200) != 0) )
  {
    v7 = *(int **)(a2 + 24);
    v8 = *(_DWORD *)(v5 + 16);
    if ( v8 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 3221225507LL, 1212773LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, v6, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1212774LL);
    }
    else
    {
      v9 = *v7;
      if ( (unsigned int)(*v7 - 1) > 3 || (v10 = (unsigned int)v7[1], (unsigned int)v10 > 0x300) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1212785LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1212786LL);
        return 3221225485LL;
      }
      if ( (unsigned int)(v9 - 3) > 1 )
      {
        if ( v8 >= 8 * (int)v10 + 8 )
        {
          v52 = 0;
          v11 = 2LL;
LABEL_10:
          v12 = (unsigned __int64 *)&v7[v11];
          if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
          {
            if ( (_DWORD)v6 == 3 )
            {
              v13 = 0;
              goto LABEL_13;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1212865LL);
            LOBYTE(v6) = 1;
            NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1212866LL);
              return 3221225485LL;
            }
          }
          else
          {
            if ( (_DWORD)v6 == 4 )
            {
              v13 = 1;
LABEL_13:
              v51 = v13;
              if ( !(_DWORD)v10 )
              {
                LOBYTE(v6) = 1;
                NtfsExtendedCompleteRequestInternal(v3, a2, 0, v6, 1);
                return 0LL;
              }
              v14 = v41;
              NtfsAcquireSharedVcb(v3, v41, 1);
              memset(v48, 0, 0x58uLL);
              if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
              {
                v16 = v40;
                if ( v13 )
                {
                  NtfsAcquireSharedFcb(v3, *(_QWORD *)(v40 + 168), v40, 0);
                  v37 = 1;
                  v19 = *(_QWORD *)(v14 + 48);
                  v44 = v19;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx(v3, v40, 0);
                  v37 = 1;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          *(_QWORD *)(v16 + 168),
                          (_DWORD *)(*(_QWORD *)(v16 + 168) + 8LL),
                          *(_DWORD *)(v16 + 240),
                          (PCUNICODE_STRING)(v16 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v48) )
                    goto LABEL_65;
                  if ( (*(_DWORD *)(v16 + 184) & 0x20) == 0 )
                    NtfsUpdateScbFromAttribute(v3, v16, v48[0], v17);
                  NtfsCleanupAttributeContext(v15, v48);
                  if ( !*(_DWORD *)(v16 + 704) )
                    NtfsUpdateIndexScbFromAttribute(v3, v16, 0LL, 0);
                  if ( !*(_QWORD *)(v16 + 264) )
                  {
                    v31 = *(_QWORD *)(v16 + 168);
                    if ( *(_DWORD *)(v31 + 8) <= 0xBu
                      || (v32 = *(_DWORD *)(v31 + 4), (v32 & 0x100) != 0)
                      || (v32 & 0x20000) != 0 )
                    {
                      v33 = 0LL;
                    }
                    else
                    {
                      v33 = &unk_1C005C450;
                    }
                    LOBYTE(v18) = 1;
                    NtfsCreateInternalAttributeStream(v3, v16, v18, 0, (__int64)v33, 0LL);
                  }
                  v19 = v16;
                  v44 = v16;
                }
                v20 = *(_DWORD *)(v16 + 496);
                if ( (v20 & 0x10000) != 0 )
                {
                  v4 = -1073741202;
                }
                else if ( (v20 & 0x1000000) != 0 )
                {
                  v4 = -1073741816;
                }
                v38 = v4;
                if ( v4 >= 0 )
                {
                  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8 * v10 + 16, 0x6646744Eu);
                  ReadLists->FileObject = *(PFILE_OBJECT *)(v19 + 264);
                  ReadLists->NumberOfEntries = 0;
                  ReadLists->IsImage = 0;
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v19 + 168), v19, 0);
                  v43 = v10;
                  v46 = v12;
                  v21 = ReadLists;
                  while ( 1 )
                  {
                    if ( !(_DWORD)v10 )
                    {
                      v29 = *(_QWORD *)(v19 + 168);
                      v3 = a1;
                      NtfsReleaseFcbEx(a1, v29, 0);
                      v15 = ReadLists;
                      if ( ReadLists->NumberOfEntries )
                      {
                        ReadLists->List[0].Alignment |= v52;
                        v30 = MmPrefetchPages(1u, &ReadLists);
                        if ( !v4 )
                          v4 = v30;
                        v38 = v4;
                      }
                      goto LABEL_65;
                    }
                    v22 = v13 == 0;
                    v23 = *v12;
                    if ( !v22 )
                      v23 = ((v23 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v14 + 484)) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v23 >= *(_QWORD *)(v19 + 40) )
                      break;
                    NumberOfEntries = v21->NumberOfEntries;
                    for ( i = NumberOfEntries; NumberOfEntries; i = v25 )
                    {
                      v25 = NumberOfEntries - 1;
                      Alignment = v21->List[v25].Alignment;
                      if ( Alignment < v23 )
                        break;
                      if ( Alignment == v23 )
                      {
                        NumberOfEntries = -1;
                        i = -1;
                        break;
                      }
                      --NumberOfEntries;
                    }
                    if ( NumberOfEntries != -1 )
                    {
                      v27 = v21->NumberOfEntries;
                      v28 = NumberOfEntries;
                      v45 = NumberOfEntries;
                      if ( NumberOfEntries != v27 )
                      {
                        memmove(
                          &v21[1].FileObject + NumberOfEntries,
                          &v21->List[NumberOfEntries],
                          8LL * (v27 - NumberOfEntries));
                        v21 = ReadLists;
                        v28 = v45;
                      }
                      ++v21->NumberOfEntries;
                      ReadLists->List[v28].Alignment = v23;
                      goto LABEL_35;
                    }
LABEL_36:
                    LODWORD(v10) = v10 - 1;
                    v43 = v10;
                    v46 = ++v12;
                    v13 = v51;
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1213025LL);
                  v4 = -1073741807;
                  v38 = -1073741807;
                  v19 = v44;
                  v16 = v40;
                  v14 = v41;
                  LODWORD(v10) = v43;
                  v12 = v46;
LABEL_35:
                  v21 = ReadLists;
                  goto LABEL_36;
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 1212968LL);
                v16 = v40;
                v14 = v41;
                v3 = a1;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1212894LL);
                v38 = -1073741202;
                v16 = v40;
                v14 = v41;
              }
LABEL_65:
              NtfsCleanupAttributeContext(v15, v48);
              if ( ReadLists )
                ExFreePoolWithTag(ReadLists, 0);
              if ( v37 )
                NtfsReleaseFcbEx(v3, *(_QWORD *)(v16 + 168), 0);
              ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
              if ( NtfsStatusDebugFlags )
              {
                v35 = v38 < 0;
                if ( !v38 )
                  goto LABEL_71;
                NtfsStatusTraceAndDebugInternal(v3, (unsigned int)v38, 1213154LL);
              }
              v35 = v38 < 0;
LABEL_71:
              LOBYTE(v34) = a2 != 0;
              NtfsExtendedCompleteRequestInternal(v3, a2, v38, v34, !v35);
              return (unsigned int)v38;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1212852LL);
            LOBYTE(v6) = 1;
            NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1212853LL);
              return 3221225485LL;
            }
          }
          return 3221225485LL;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 3221225507LL, 1212833LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, v6, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1212834LL);
          return 3221225507LL;
        }
      }
      else
      {
        if ( *(_BYTE *)(a2 + 64) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1212804LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1212805LL);
            return 3221225485LL;
          }
          return 3221225485LL;
        }
        if ( v8 >= 8 * (int)v10 + 16 )
        {
          v52 = v7[2];
          v11 = 4LL;
          goto LABEL_10;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 3221225507LL, 1212813LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, v6, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1212814LL);
          return 3221225507LL;
        }
      }
    }
    return 3221225507LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v3, 3221225506LL, 1212760LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(v3, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1212761LL);
  return 3221225506LL;
}
