/*
 * XREFs of NtfsPrefetchFile @ 0x1C01043A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int *v6; // rcx
  unsigned int v7; // r8d
  int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 *v11; // rdi
  char v12; // si
  __int64 v13; // r14
  PREAD_LIST v14; // rcx
  __int64 v15; // r13
  int v16; // r8d
  __int64 v17; // r14
  int v18; // eax
  int v19; // r15d
  PREAD_LIST v20; // r9
  bool v21; // zf
  unsigned __int64 v22; // rsi
  unsigned int NumberOfEntries; // eax
  __int64 v24; // r8
  ULONG v25; // ecx
  __int64 v26; // r12
  __int64 v27; // rdi
  NTSTATUS v28; // eax
  __int64 v29; // rax
  int v30; // ecx
  void *v31; // rax
  __int64 v32; // r9
  bool v33; // sf
  __int64 v35; // r8
  __int64 v36; // r8
  char v37; // [rsp+50h] [rbp-E8h]
  int v38; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-D8h] BYREF
  int i; // [rsp+68h] [rbp-D0h]
  __int64 v42; // [rsp+70h] [rbp-C8h] BYREF
  int v43; // [rsp+78h] [rbp-C0h]
  __int64 v44; // [rsp+80h] [rbp-B8h]
  __int64 v45; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 *v46; // [rsp+90h] [rbp-A8h]
  __int64 v47; // [rsp+98h] [rbp-A0h] BYREF
  _QWORD v48[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v51; // [rsp+150h] [rbp+18h]
  unsigned int v52; // [rsp+158h] [rbp+20h]

  v38 = 0;
  ReadLists = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v37 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v42,
                       &v47,
                       (__int64)&v40,
                       (__int64)&v45,
                       1);
  if ( !v45 || (_DWORD)v5 != 3 && (*(_WORD *)(v45 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1204443LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1204444LL);
    return 3221225506LL;
  }
  v6 = *(int **)(a2 + 24);
  v7 = *(_DWORD *)(v4 + 16);
  if ( v7 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204456LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v35 = 1204457LL;
    goto LABEL_106;
  }
  v8 = *v6;
  if ( (unsigned int)(*v6 - 1) > 3 || (v9 = (unsigned int)v6[1], (unsigned int)v9 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204468LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v36 = 1204469LL;
    goto LABEL_121;
  }
  if ( (unsigned int)(v8 - 3) <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204487LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v36 = 1204488LL;
      goto LABEL_121;
    }
    if ( v7 >= 8 * (int)v9 + 16 )
    {
      v52 = v6[2];
      v10 = 4LL;
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204496LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v35 = 1204497LL;
LABEL_106:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v35);
    return 3221225507LL;
  }
  if ( v7 < 8 * (int)v9 + 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204516LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v35 = 1204517LL;
    goto LABEL_106;
  }
  v52 = 0;
  v10 = 2LL;
LABEL_10:
  v11 = (unsigned __int64 *)&v6[v10];
  if ( ((v8 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v5 == 3 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204548LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v36 = 1204549LL;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
    return 3221225485LL;
  }
  if ( (_DWORD)v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204535LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v36 = 1204536LL;
    goto LABEL_121;
  }
  v12 = 1;
LABEL_13:
  v51 = v12;
  if ( !(_DWORD)v9 )
  {
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v5, 1);
    return 0LL;
  }
  v13 = v42;
  NtfsAcquireSharedVcb(a1, v42, 1);
  memset(v48, 0, 0x58uLL);
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1204577LL);
    v38 = -1073741202;
    goto LABEL_66;
  }
  v15 = v40;
  if ( v12 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v40 + 168), v40, 0);
    v37 = 1;
    v17 = *(_QWORD *)(v42 + 48);
    v44 = v17;
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, v40, 0);
    v37 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v15 + 168),
            (_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL),
            *(_DWORD *)(v15 + 240),
            (PCUNICODE_STRING)(v15 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v48) )
    {
LABEL_67:
      v27 = a1;
      goto LABEL_68;
    }
    if ( (*(_DWORD *)(v15 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v15, v48[0]);
    NtfsCleanupAttributeContext(v14, v48);
    if ( !*(_DWORD *)(v15 + 704) )
      NtfsUpdateIndexScbFromAttribute(a1);
    if ( !*(_QWORD *)(v15 + 264) )
    {
      v29 = *(_QWORD *)(v15 + 168);
      if ( *(_DWORD *)(v29 + 8) <= 0xBu || (v30 = *(_DWORD *)(v29 + 4), (v30 & 0x100) != 0) || (v30 & 0x20000) != 0 )
        v31 = 0LL;
      else
        v31 = &unk_1C00680D0;
      LOBYTE(v16) = 1;
      NtfsCreateInternalAttributeStream(a1, v15, v16, 0, (__int64)v31, 0LL);
    }
    v17 = v15;
    v44 = v15;
  }
  v18 = *(_DWORD *)(v15 + 496);
  if ( (v18 & 0x10000) != 0 )
  {
    v19 = -1073741202;
  }
  else if ( (v18 & 0x1000000) != 0 )
  {
    v19 = -1073741816;
  }
  else
  {
    v19 = 0;
  }
  v38 = v19;
  if ( v19 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v19 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, 1204651LL);
LABEL_66:
    v15 = v40;
    goto LABEL_67;
  }
  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8 * v9 + 16, 0x6646744Eu);
  ReadLists->FileObject = *(PFILE_OBJECT *)(v17 + 264);
  ReadLists->NumberOfEntries = 0;
  ReadLists->IsImage = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v17 + 168), v17, 0);
  v46 = v11;
  v43 = v9;
  v20 = ReadLists;
  while ( (_DWORD)v9 )
  {
    v21 = v12 == 0;
    v22 = *v11;
    if ( !v21 )
      v22 = ((v22 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v42 + 492)) & 0xFFFFFFFFFFFFF000uLL;
    if ( v22 >= *(_QWORD *)(v17 + 40) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1204708LL);
      v19 = -1073741807;
      v38 = -1073741807;
      v11 = v46;
      LODWORD(v9) = v43;
      v15 = v40;
      v17 = v44;
LABEL_35:
      v20 = ReadLists;
      goto LABEL_36;
    }
    i = 0;
    NumberOfEntries = v20->NumberOfEntries;
    for ( i = NumberOfEntries; NumberOfEntries; i = v24 )
    {
      v24 = NumberOfEntries - 1;
      if ( v20->List[v24].Alignment < v22 )
        break;
      if ( v20->List[v24].Alignment == v22 )
      {
        NumberOfEntries = -1;
        i = -1;
        break;
      }
      --NumberOfEntries;
    }
    if ( NumberOfEntries != -1 )
    {
      v25 = v20->NumberOfEntries;
      v26 = NumberOfEntries;
      if ( NumberOfEntries != v25 )
      {
        memmove(&v20[1].FileObject + NumberOfEntries, &v20->List[NumberOfEntries], 8LL * (v25 - NumberOfEntries));
        v20 = ReadLists;
      }
      ++v20->NumberOfEntries;
      ReadLists->List[v26].Alignment = v22;
      goto LABEL_35;
    }
LABEL_36:
    LODWORD(v9) = v9 - 1;
    v43 = v9;
    v46 = ++v11;
    v12 = v51;
  }
  v27 = a1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 168), 0);
  v14 = ReadLists;
  if ( ReadLists->NumberOfEntries )
  {
    ReadLists->List[0].Alignment |= v52;
    v28 = MmPrefetchPages(1u, &ReadLists);
    if ( !v19 )
      v19 = v28;
    v38 = v19;
  }
LABEL_68:
  NtfsCleanupAttributeContext(v14, v48);
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v37 )
    NtfsReleaseFcbEx(v27, *(_QWORD *)(v15 + 168), 0);
  NtfsReleaseVcb(v27, v42);
  if ( NtfsStatusDebugFlags )
  {
    v33 = v38 < 0;
    if ( v38 )
    {
      if ( v38 != 294
        && (unsigned int)(v38 - 298) > 1
        && (unsigned int)v38 < 0xFFFFFFED
        && v38 != -1073741608
        && v38 != -1073741802
        && (unsigned int)(v38 + 2147483643) > 1
        && v38 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(v27, (unsigned int)v38, 1204837LL);
      }
      goto LABEL_82;
    }
  }
  else
  {
LABEL_82:
    v33 = v38 < 0;
  }
  LOBYTE(v32) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v27, a2, v38, v32, !v33);
  return (unsigned int)v38;
}
