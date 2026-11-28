/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C0213D34
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C0213690 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C0001BFC (NtfsGetNextChildLcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        _QWORD *a1,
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
    *(_DWORD *)&v22[3] = NtfsTryOpenFcb((__int64)a1, a1[8], 12, (__int64 *)&v22[7], *a3);
    if ( *(int *)&v22[3] < 0 )
      goto LABEL_32;
    Scb = NtfsCreateScb((__int64)a1, *(__int64 *)&v22[7], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v23 = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v22[1] = 1;
  NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (__int64)a4, (__int64)a5, 0, v22);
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
            if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4888LL),
                *(_DWORD *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFDF);
            }
            if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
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
    if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4888LL), *(_DWORD *)(v7 + 184), v7);
      *(_DWORD *)(v7 + 184) = 0;
      if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFDF);
    }
    if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v7 + 4), 2u);
    *(_DWORD *)(v25 + 180) = 0;
    *(_DWORD *)(v25 + 156) = 0;
    Scb = v23;
    v10 = v24;
  }
LABEL_32:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v22[1] )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 21), 0);
  v19 = *(_QWORD *)&v22[7];
  if ( *(_QWORD *)&v22[7] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v22[7] + 96LL) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v19 + 96) + 640LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)&v22[7], 0LL, 0, &v21);
    if ( !v21 )
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)&v22[7], 0);
  }
  return v22[0];
}
