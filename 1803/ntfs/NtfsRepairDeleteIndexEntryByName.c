/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C01EE9C8
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C01EE348 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C0001324 (NtfsGetNextChildLcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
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
  char *v10; // r14
  __int16 *v11; // rbx
  __int16 *v12; // r12
  __int64 v13; // rcx
  _QWORD *NextChildLcb; // rax
  size_t v15; // r8
  __int64 v16; // rbx
  char *PoolWithTag; // rax
  size_t v18; // rbx
  __int64 v19; // rbx
  char v21; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v22[15]; // [rsp+51h] [rbp-47h] BYREF
  __int16 *v23; // [rsp+60h] [rbp-38h]
  char *v24; // [rsp+68h] [rbp-30h]
  __int64 v25; // [rsp+A8h] [rbp+10h]
  _QWORD *v26; // [rsp+A8h] [rbp+10h]

  v25 = a2;
  v7 = a2;
  *(_QWORD *)&v22[7] = 0LL;
  Scb = 0LL;
  v23 = 0LL;
  *(_WORD *)v22 = 0;
  v21 = 0;
  v10 = 0LL;
  v24 = 0LL;
  if ( a2 )
  {
    Scb = *(__int16 **)(a2 + 24);
    v23 = Scb;
  }
  else
  {
    *(_DWORD *)&v22[3] = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 64), 12, (__int64 *)&v22[7], *a3);
    if ( *(int *)&v22[3] < 0 )
      goto LABEL_22;
    Scb = NtfsCreateScb(a1, *(__int64 *)&v22[7], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v23 = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v22[1] = 1;
  NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)a4, (__int64)a5, 0, v22);
  if ( !v7 )
  {
    v11 = Scb + 72;
    v12 = Scb + 52;
    FsRtlAcquireHeaderMutex(Scb + 52, Scb + 72);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v13, (unsigned __int16 *)Scb, (_QWORD *)v7);
      v7 = (__int64)NextChildLcb;
      v26 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (*((_DWORD *)NextChildLcb + 1) & 2) == 0 && (__int16 *)NextChildLcb[3] == Scb )
      {
        v15 = *((unsigned __int16 *)NextChildLcb + 36);
        if ( v15 == 2LL * a4[64] )
        {
          v13 = NextChildLcb[24];
          if ( *(_BYTE *)(v13 + 65) == a4[65] && !memcmp(a4 + 66, (const void *)NextChildLcb[10], v15) )
          {
            NtfsRemovePrefix(v7);
            _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
            *((_DWORD *)v26 + 45) = 0;
            *((_DWORD *)v26 + 39) = 0;
            Scb = v23;
            v10 = v24;
            break;
          }
        }
      }
    }
    FsRtlReleaseHeaderMutex(v12, v11);
    v7 = 0LL;
    v25 = 0LL;
  }
  if ( v22[0] )
  {
    if ( a6 )
    {
      v16 = a4[64];
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v16 + 1), 0x4846744Eu);
      v10 = PoolWithTag;
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        v18 = 2 * v16;
        memmove(PoolWithTag, a4 + 66, v18);
        *(_WORD *)&v10[v18] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)Scb + 21) + 8LL), v10);
      }
    }
  }
  if ( v7 )
  {
    NtfsRemovePrefix(v7);
    _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
    *(_DWORD *)(v25 + 180) = 0;
    *(_DWORD *)(v25 + 156) = 0;
    Scb = v23;
    v10 = v24;
  }
LABEL_22:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v22[1] )
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
  v19 = *(_QWORD *)&v22[7];
  if ( *(_QWORD *)&v22[7] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v22[7] + 88LL) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v19 + 88) + 640LL, 0LL);
    NtfsTeardownStructures(a1, *(__int64 *)&v22[7], 0LL, 0, &v21);
    if ( !v21 )
      NtfsReleaseFcbEx(a1, *(__int64 *)&v22[7], 0);
  }
  return v22[0];
}
