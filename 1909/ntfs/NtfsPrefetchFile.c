/*
 * XREFs of NtfsPrefetchFile @ 0x1C011B000
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00DA1E4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  int v4; // r15d
  __int64 v5; // rbx
  int v6; // r9d
  int *v7; // rcx
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 *v12; // rdi
  char v13; // si
  __int64 v14; // r12
  PREAD_LIST v15; // rcx
  __int64 v16; // r13
  __int64 v17; // r14
  int v18; // eax
  PREAD_LIST v19; // r9
  bool v20; // zf
  unsigned __int64 v21; // rsi
  __int64 NumberOfEntries; // rax
  __int64 v23; // r8
  ULONG v24; // ecx
  __int64 v25; // rdx
  NTSTATUS v26; // eax
  __int64 v27; // rax
  int v28; // ecx
  const __int64 *v29; // rax
  bool v30; // sf
  char v32; // [rsp+50h] [rbp-E8h]
  int v33; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-D0h] BYREF
  int i; // [rsp+70h] [rbp-C8h]
  int v38; // [rsp+74h] [rbp-C4h]
  __int64 v39; // [rsp+78h] [rbp-C0h]
  __int64 v40; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 *v41; // [rsp+88h] [rbp-B0h]
  __int64 v42; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v43[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v46; // [rsp+150h] [rbp+18h]
  unsigned int v47; // [rsp+158h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v33 = 0;
  ReadLists = 0LL;
  v39 = 0LL;
  memset(v43, 0, 0x58uLL);
  v32 = 0;
  *(_DWORD *)(v3 + 12) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(v3, *(_QWORD *)(v5 + 48), (__int64)&v36, &v42, (__int64)&v35, (__int64)&v40, 1);
  if ( v40 && (v6 == 3 || (*(_WORD *)(v40 + 104) & 0x200) != 0) )
  {
    v7 = *(int **)(a2 + 24);
    v8 = *(unsigned int *)(v5 + 16);
    if ( (unsigned int)v8 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 3221225507LL, 1204117LL);
      NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741789, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1204118LL);
    }
    else
    {
      v9 = *v7;
      if ( (unsigned int)(*v7 - 1) > 3 || (v10 = (unsigned int)v7[1], (unsigned int)v10 > 0x300) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1204129LL);
        NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204130LL);
        return 3221225485LL;
      }
      if ( (unsigned int)(v9 - 3) > 1 )
      {
        if ( (unsigned int)v8 >= 8 * (int)v10 + 8 )
        {
          v47 = 0;
          v11 = 2LL;
LABEL_10:
          v12 = (unsigned __int64 *)&v7[v11];
          if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
          {
            if ( v6 == 3 )
            {
              v13 = 0;
              goto LABEL_13;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1204209LL);
            NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, 1u, 0);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204210LL);
              return 3221225485LL;
            }
          }
          else
          {
            if ( v6 == 4 )
            {
              v13 = 1;
LABEL_13:
              v46 = v13;
              if ( !(_DWORD)v10 )
              {
                NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, 0, 1u, 1);
                return 0LL;
              }
              LOBYTE(v8) = 1;
              v14 = v36;
              NtfsAcquireSharedVcb(v3, v36, v8);
              if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
              {
                v16 = v35;
                if ( v13 )
                {
                  NtfsAcquireSharedFcb(v3, *(_QWORD *)(v35 + 168), v35, 0);
                  v32 = 1;
                  v17 = *(_QWORD *)(v14 + 48);
                  v39 = v17;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx(v3, v35, 0);
                  v32 = 1;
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
                          (__int64)v43) )
                    goto LABEL_66;
                  if ( (*(_DWORD *)(v16 + 184) & 0x20) == 0 )
                    NtfsUpdateScbFromAttribute(v3, v16, v43[0]);
                  NtfsCleanupAttributeContext((__int64)v15, v43);
                  if ( !*(_DWORD *)(v16 + 704) )
                    NtfsUpdateIndexScbFromAttribute(v3, v16, 0LL, 0);
                  if ( !*(_QWORD *)(v16 + 264) )
                  {
                    v27 = *(_QWORD *)(v16 + 168);
                    if ( *(_DWORD *)(v27 + 8) <= 0xBu
                      || (v28 = *(_DWORD *)(v27 + 4), (v28 & 0x100) != 0)
                      || (v28 & 0x20000) != 0 )
                    {
                      v29 = 0LL;
                    }
                    else
                    {
                      v29 = &qword_1C0062090;
                    }
                    NtfsCreateInternalAttributeStream(v3, (__int64)v29, 0LL);
                  }
                  v17 = v16;
                  v39 = v16;
                }
                v18 = *(_DWORD *)(v16 + 496);
                if ( (v18 & 0x10000) != 0 )
                {
                  v4 = -1073741202;
                }
                else if ( (v18 & 0x1000000) != 0 )
                {
                  v4 = -1073741816;
                }
                v33 = v4;
                if ( v4 >= 0 )
                {
                  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8 * v10 + 16, 0x6646744Eu);
                  ReadLists->FileObject = *(PFILE_OBJECT *)(v17 + 264);
                  ReadLists->NumberOfEntries = 0;
                  ReadLists->IsImage = 0;
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v17 + 168), v17, 0);
                  v38 = v10;
                  v41 = v12;
                  v19 = ReadLists;
                  while ( 1 )
                  {
                    if ( !(_DWORD)v10 )
                    {
                      v25 = *(_QWORD *)(v17 + 168);
                      v3 = a1;
                      NtfsReleaseFcbEx(a1, v25, 0);
                      v15 = ReadLists;
                      if ( ReadLists->NumberOfEntries )
                      {
                        ReadLists->List[0].Alignment |= v47;
                        v26 = MmPrefetchPages(1u, &ReadLists);
                        if ( !v4 )
                          v4 = v26;
                        v33 = v4;
                      }
                      goto LABEL_66;
                    }
                    v20 = v13 == 0;
                    v21 = *v12;
                    if ( !v20 )
                      v21 = ((v21 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v14 + 492)) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v21 >= *(_QWORD *)(v17 + 40) )
                      break;
                    NumberOfEntries = v19->NumberOfEntries;
                    for ( i = v19->NumberOfEntries; (_DWORD)NumberOfEntries; i = v23 )
                    {
                      v23 = (unsigned int)(NumberOfEntries - 1);
                      if ( v19->List[v23].Alignment < v21 )
                        break;
                      if ( v19->List[v23].Alignment == v21 )
                      {
                        NumberOfEntries = 0xFFFFFFFFLL;
                        i = -1;
                        break;
                      }
                      NumberOfEntries = (unsigned int)v23;
                    }
                    if ( (_DWORD)NumberOfEntries != -1 )
                    {
                      v24 = v19->NumberOfEntries;
                      if ( (_DWORD)NumberOfEntries == v24 )
                      {
                        v40 = NumberOfEntries;
                      }
                      else
                      {
                        v40 = (unsigned int)NumberOfEntries;
                        memmove(
                          &v19->List[(unsigned int)(NumberOfEntries + 1)],
                          &v19->List[(unsigned int)NumberOfEntries],
                          8LL * (v24 - (unsigned int)NumberOfEntries));
                        v19 = ReadLists;
                      }
                      ++v19->NumberOfEntries;
                      ReadLists->List[v40].Alignment = v21;
                      goto LABEL_35;
                    }
LABEL_36:
                    LODWORD(v10) = v10 - 1;
                    v38 = v10;
                    v41 = ++v12;
                    v13 = v46;
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1204369LL);
                  v4 = -1073741807;
                  v33 = -1073741807;
                  v17 = v39;
                  v16 = v35;
                  v14 = v36;
                  LODWORD(v10) = v38;
                  v12 = v41;
LABEL_35:
                  v19 = ReadLists;
                  goto LABEL_36;
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 1204312LL);
                v16 = v35;
                v14 = v36;
                v3 = a1;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1204238LL);
                v33 = -1073741202;
                v16 = v35;
                v14 = v36;
              }
LABEL_66:
              NtfsCleanupAttributeContext((__int64)v15, v43);
              if ( ReadLists )
                ExFreePoolWithTag(ReadLists, 0);
              if ( v32 )
                NtfsReleaseFcbEx(v3, *(_QWORD *)(v16 + 168), 0);
              ExReleaseResourceLite((PERESOURCE)(v14 + 2160));
              if ( NtfsStatusDebugFlags )
              {
                v30 = v33 < 0;
                if ( !v33 )
                  goto LABEL_72;
                NtfsStatusTraceAndDebugInternal(v3, (unsigned int)v33, 1204498LL);
              }
              v30 = v33 < 0;
LABEL_72:
              NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, v33, a2 != 0, !v30);
              return (unsigned int)v33;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1204196LL);
            NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, 1u, 0);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204197LL);
              return 3221225485LL;
            }
          }
          return 3221225485LL;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 3221225507LL, 1204177LL);
        NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741789, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1204178LL);
          return 3221225507LL;
        }
      }
      else
      {
        if ( *(_BYTE *)(a2 + 64) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 3221225485LL, 1204148LL);
          NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204149LL);
            return 3221225485LL;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v8 >= 8 * (int)v10 + 16 )
        {
          v8 = (unsigned int)v7[2];
          v47 = v7[2];
          v11 = 4LL;
          goto LABEL_10;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 3221225507LL, 1204157LL);
        NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741789, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1204158LL);
          return 3221225507LL;
        }
      }
    }
    return 3221225507LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v3, 3221225506LL, 1204104LL);
  NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1204105LL);
  return 3221225506LL;
}
