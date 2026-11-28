/*
 * XREFs of NtfsPrefetchFile @ 0x1C00E9AE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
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
  __int64 v17; // r14
  int v18; // eax
  PREAD_LIST v19; // r9
  bool v20; // zf
  unsigned __int64 v21; // rsi
  unsigned int NumberOfEntries; // eax
  __int64 v23; // r8
  unsigned __int64 Alignment; // rdx
  ULONG v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rdx
  NTSTATUS v28; // eax
  __int64 v29; // rax
  int v30; // ecx
  const __int64 *v31; // rax
  __int64 v32; // r9
  bool v33; // sf
  __int64 v35; // r8
  __int64 v36; // r8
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
  _QWORD v48[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v51; // [rsp+150h] [rbp+18h]
  unsigned int v52; // [rsp+158h] [rbp+20h]

  v3 = (_QWORD *)a1;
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
        NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225507LL, 1213800LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225507LL;
      v35 = 1213801LL;
      goto LABEL_94;
    }
    v9 = *v7;
    if ( (unsigned int)(*v7 - 1) > 3 || (v10 = (unsigned int)v7[1], (unsigned int)v10 > 0x300) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1213812LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v36 = 1213813LL;
      goto LABEL_111;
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
            NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1213892LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
          if ( NtfsStatusDebugFlags )
          {
            v36 = 1213893LL;
LABEL_111:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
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
              NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, 0, v6, 1);
              return 0LL;
            }
            v14 = v41;
            NtfsAcquireSharedVcb((__int64)v3, v41, 1);
            memset(v48, 0, 0x58uLL);
            if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
            {
              v16 = v40;
              if ( v13 )
              {
                NtfsAcquireSharedFcb((__int64)v3, *(_QWORD *)(v40 + 168), v40, 0);
                v37 = 1;
                v17 = *(_QWORD *)(v14 + 48);
                v44 = v17;
              }
              else
              {
                NtfsAcquireExclusiveScbEx(v3, v40, 0);
                v37 = 1;
                if ( !NtfsLookupInFileRecord(
                        (__int64)v3,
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
                  NtfsUpdateScbFromAttribute(v3, v16, v48[0]);
                NtfsCleanupAttributeContext((__int64)v15, v48);
                if ( !*(_DWORD *)(v16 + 704) )
                  NtfsUpdateIndexScbFromAttribute((__int64)v3, v16, 0LL, 0);
                if ( !*(_QWORD *)(v16 + 264) )
                {
                  v29 = *(_QWORD *)(v16 + 168);
                  if ( *(_DWORD *)(v29 + 8) <= 0xBu
                    || (v30 = *(_DWORD *)(v29 + 4), (v30 & 0x100) != 0)
                    || (v30 & 0x20000) != 0 )
                  {
                    v31 = 0LL;
                  }
                  else
                  {
                    v31 = &qword_1C0063070;
                  }
                  NtfsCreateInternalAttributeStream((__int64)v3, v16, 1, 0, (__int64)v31, 0LL);
                }
                v17 = v16;
                v44 = v16;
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
              v38 = v4;
              if ( v4 >= 0 )
              {
                ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8 * v10 + 16, 0x6646744Eu);
                ReadLists->FileObject = *(PFILE_OBJECT *)(v17 + 264);
                ReadLists->NumberOfEntries = 0;
                ReadLists->IsImage = 0;
                NtfsAcquireSharedFcb(a1, *(_QWORD *)(v17 + 168), v17, 0);
                v43 = v10;
                v46 = v12;
                v19 = ReadLists;
                while ( 1 )
                {
                  if ( !(_DWORD)v10 )
                  {
                    v27 = *(_QWORD *)(v17 + 168);
                    v3 = (_QWORD *)a1;
                    NtfsReleaseFcbEx(a1, v27, 0);
                    v15 = ReadLists;
                    if ( ReadLists->NumberOfEntries )
                    {
                      ReadLists->List[0].Alignment |= v52;
                      v28 = MmPrefetchPages(1u, &ReadLists);
                      if ( !v4 )
                        v4 = v28;
                      v38 = v4;
                    }
                    goto LABEL_65;
                  }
                  v20 = v13 == 0;
                  v21 = *v12;
                  if ( !v20 )
                    v21 = ((v21 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v14 + 484)) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v21 >= *(_QWORD *)(v17 + 40) )
                    break;
                  NumberOfEntries = v19->NumberOfEntries;
                  for ( i = NumberOfEntries; NumberOfEntries; i = v23 )
                  {
                    v23 = NumberOfEntries - 1;
                    Alignment = v19->List[v23].Alignment;
                    if ( Alignment < v21 )
                      break;
                    if ( Alignment == v21 )
                    {
                      NumberOfEntries = -1;
                      i = -1;
                      break;
                    }
                    --NumberOfEntries;
                  }
                  if ( NumberOfEntries != -1 )
                  {
                    v25 = v19->NumberOfEntries;
                    v26 = NumberOfEntries;
                    v45 = NumberOfEntries;
                    if ( NumberOfEntries != v25 )
                    {
                      memmove(
                        &v19[1].FileObject + NumberOfEntries,
                        &v19->List[NumberOfEntries],
                        8LL * (v25 - NumberOfEntries));
                      v19 = ReadLists;
                      v26 = v45;
                    }
                    ++v19->NumberOfEntries;
                    ReadLists->List[v26].Alignment = v21;
                    goto LABEL_35;
                  }
LABEL_36:
                  LODWORD(v10) = v10 - 1;
                  v43 = v10;
                  v46 = ++v12;
                  v13 = v51;
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1214052LL);
                v4 = -1073741807;
                v38 = -1073741807;
                v17 = v44;
                v16 = v40;
                v14 = v41;
                LODWORD(v10) = v43;
                v12 = v46;
LABEL_35:
                v19 = ReadLists;
                goto LABEL_36;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 1213995LL);
              v16 = v40;
              v14 = v41;
              v3 = (_QWORD *)a1;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1213921LL);
              v38 = -1073741202;
              v16 = v40;
              v14 = v41;
            }
LABEL_65:
            NtfsCleanupAttributeContext((__int64)v15, v48);
            if ( ReadLists )
              ExFreePoolWithTag(ReadLists, 0);
            if ( v37 )
              NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v16 + 168), 0);
            ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
            if ( NtfsStatusDebugFlags )
            {
              v33 = v38 < 0;
              if ( !v38 )
                goto LABEL_71;
              NtfsStatusTraceAndDebugInternal((__int64)v3, (unsigned int)v38, 1214181LL);
            }
            v33 = v38 < 0;
LABEL_71:
            LOBYTE(v32) = a2 != 0;
            NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, v38, v32, !v33);
            return (unsigned int)v38;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1213879LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
          if ( NtfsStatusDebugFlags )
          {
            v36 = 1213880LL;
            goto LABEL_111;
          }
        }
        return 3221225485LL;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225507LL, 1213860LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        v35 = 1213861LL;
LABEL_94:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v35);
      }
    }
    else
    {
      if ( *(_BYTE *)(a2 + 64) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1213831LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v36 = 1213832LL;
        goto LABEL_111;
      }
      if ( v8 >= 8 * (int)v10 + 16 )
      {
        v52 = v7[2];
        v11 = 4LL;
        goto LABEL_10;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225507LL, 1213840LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        v35 = 1213841LL;
        goto LABEL_94;
      }
    }
    return 3221225507LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225506LL, 1213787LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1213788LL);
  return 3221225506LL;
}
