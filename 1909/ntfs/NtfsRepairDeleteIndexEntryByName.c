/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C021F914 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C0015F74 (NtfsGetNextChildLcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsDeleteIndexEntry @ 0x1C00D92CC (NtfsDeleteIndexEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v7; // rdi
  __int16 *Scb; // rsi
  char v10; // bl
  char *v11; // r15
  __int64 v12; // rcx
  _QWORD *NextChildLcb; // rax
  size_t v14; // r8
  int v15; // eax
  unsigned int v16; // eax
  char *PoolWithTag; // rax
  size_t v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  char v22; // [rsp+50h] [rbp-68h] BYREF
  _WORD v23[9]; // [rsp+51h] [rbp-67h] BYREF
  unsigned int v24; // [rsp+64h] [rbp-54h]
  int v25; // [rsp+68h] [rbp-50h]
  __int16 *v26; // [rsp+70h] [rbp-48h]
  char *v27; // [rsp+78h] [rbp-40h]
  int v28; // [rsp+80h] [rbp-38h]

  v7 = a2;
  *(_QWORD *)((char *)&v23[3] + 1) = 0LL;
  Scb = 0LL;
  v26 = 0LL;
  v10 = 0;
  v23[0] = 0;
  v22 = 0;
  v11 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    Scb = *(__int16 **)(a2 + 24);
    v26 = Scb;
  }
  else
  {
    v28 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), 12, (__int64 *)((char *)&v23[3] + 1), *a3);
    if ( v28 < 0 )
      goto LABEL_26;
    Scb = NtfsCreateScb(a1, *(__int64 *)((char *)&v23[3] + 1), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v26 = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v10 = 1;
  v25 = 1;
  HIBYTE(v23[0]) = 1;
  NtfsDeleteIndexEntry(a1, (__int64)Scb, (int)a4, (__int64)a5, 0, v23);
  if ( !v7 )
  {
    FsRtlAcquireHeaderMutex(Scb + 52, Scb + 72);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v12, (unsigned __int16 *)Scb, (_QWORD *)v7);
      v7 = (__int64)NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (*((_DWORD *)NextChildLcb + 1) & 2) == 0 && (__int16 *)NextChildLcb[3] == Scb )
      {
        v14 = *((unsigned __int16 *)NextChildLcb + 36);
        if ( v14 == 2LL * a4[64] )
        {
          v12 = NextChildLcb[24];
          if ( *(_BYTE *)(v12 + 65) == a4[65] && !memcmp(a4 + 66, (const void *)NextChildLcb[10], v14) )
          {
            NtfsRemovePrefix(v7);
            v15 = *(_DWORD *)(v7 + 4);
            if ( (v15 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4904LL),
                *(_DWORD *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              *(_DWORD *)(v7 + 4) &= ~0x20u;
              v15 = *(_DWORD *)(v7 + 4);
            }
            *(_DWORD *)(v7 + 4) = v15 | 2;
            *(_DWORD *)(v7 + 180) = 0;
            *(_DWORD *)(v7 + 156) = 0;
            break;
          }
        }
      }
    }
    FsRtlReleaseHeaderMutex(Scb + 52, Scb + 72);
    v7 = 0LL;
  }
  if ( LOBYTE(v23[0]) )
  {
    if ( a6 )
    {
      v16 = a4[64];
      v24 = v16;
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (v16 + 1), 0x4846744Eu);
      v11 = PoolWithTag;
      v27 = PoolWithTag;
      if ( PoolWithTag )
      {
        v18 = 2LL * v24;
        memmove(PoolWithTag, a4 + 66, v18);
        *(_WORD *)&v11[v18] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)Scb + 21) + 8LL), v11);
        v10 = v25;
      }
    }
  }
  if ( v7 )
  {
    NtfsRemovePrefix(v7);
    v19 = *(_DWORD *)(v7 + 4);
    if ( (v19 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4904LL), *(_DWORD *)(v7 + 184), v7);
      *(_DWORD *)(v7 + 184) = 0;
      *(_DWORD *)(v7 + 4) &= ~0x20u;
      v19 = *(_DWORD *)(v7 + 4);
    }
    *(_DWORD *)(v7 + 4) = v19 | 2;
    *(_DWORD *)(v7 + 180) = 0;
    *(_DWORD *)(v7 + 156) = 0;
  }
LABEL_26:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v10 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
  v20 = *(_QWORD *)((char *)&v23[3] + 1);
  if ( *(_QWORD *)((char *)&v23[3] + 1) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)((char *)&v23[3] + 1) + 96LL) + 648LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v20 + 96) + 648LL, 0LL);
    NtfsTeardownStructures(a1, *(__int64 *)((char *)&v23[3] + 1), 0LL, 0, &v22);
    if ( !v22 )
      NtfsReleaseFcbEx(a1, *(__int64 *)((char *)&v23[3] + 1), 0);
  }
  return v23[0];
}
