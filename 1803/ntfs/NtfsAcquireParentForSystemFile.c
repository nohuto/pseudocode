/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C01AE70C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsGetNextParentLcb @ 0x1C0021FE0 (NtfsGetNextParentLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupPrimaryLink @ 0x1C00AD604 (NtfsLookupPrimaryLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

__int16 *__fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  _QWORD *NextParentLcb; // rax
  int v6; // r8d
  __int16 *Scb; // rsi
  int v8; // eax
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // ecx
  int v13; // r14d
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // r14
  char v18; // r15
  __int64 v19; // r8
  __int64 v20; // rcx
  char v21; // [rsp+41h] [rbp-E7h]
  char v22; // [rsp+42h] [rbp-E6h]
  __int64 v23; // [rsp+48h] [rbp-E0h]
  __int64 v24; // [rsp+58h] [rbp-D0h]
  __int64 v25; // [rsp+60h] [rbp-C8h] BYREF
  const void *v26[3]; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-A8h]
  _QWORD v28[12]; // [rsp+90h] [rbp-98h] BYREF
  char v29; // [rsp+140h] [rbp+18h]
  int v30; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0LL;
  v23 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb(a1, a2, 0LL);
  v26[2] = NextParentLcb;
  if ( NextParentLcb )
  {
    v4 = NextParentLcb[3];
LABEL_7:
    v23 = v4;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a2 + 8) <= 0xBu )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 96LL);
    goto LABEL_7;
  }
LABEL_8:
  if ( !v4 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v22 = 0;
    v29 = 0;
    memset(v28, 0, 0x58uLL);
    v21 = 1;
    NtfsLookupPrimaryLink(a1, a2, v28, &v25);
    v27 = *(_QWORD *)v25;
    v10 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0LL, v27, 34, &v30);
    v11 = v10;
    v24 = v10;
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x100) == 0 || (v13 = 0, (v12 & 0x8000) != 0) )
        v13 = 1;
    }
    else
    {
      v13 = 0;
    }
    v14 = NtfsAcquireExclusiveFcb(a1, v10, 0LL, 3);
    if ( v13 )
    {
      if ( !v14 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        v22 = 1;
        NtfsCleanupAttributeContext(v16, v28);
        v21 = 0;
        NtfsReleaseFcbWithPaging(a1, a2);
        v11 = v24;
        NtfsAcquireExclusiveFcb(a1, v24, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v29 = 1;
    }
    else if ( !v14 )
    {
      NtfsCleanupAttributeContext(v15, v28);
      v21 = 0;
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 5);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    v17 = v22;
    if ( v22 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v17 = 0;
    }
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    v18 = 0;
    Scb = NtfsCreateScb(a1, v24, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb[312] )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)Scb + 21), v19, 0, 0LL, 0LL, (_OWORD *)Scb + 39);
    if ( !v21 )
    {
      memset(v28, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, v28, &v25);
    }
    v26[1] = (const void *)(v25 + 66);
    LOWORD(v26[0]) = 2 * *(unsigned __int8 *)(v25 + 64);
    WORD1(v26[0]) = v26[0];
    NtfsCreateLcb(a1, (__int64)Scb, a2, v26, *(_BYTE *)(v25 + 65), 0LL);
    NtfsCleanupAttributeContext(v20, v28);
    if ( !v29 )
      NtfsReleaseFcbEx(a1, v24, 0);
    if ( v17 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v18 = 1;
    }
    if ( v18 )
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 4);
    Scb = (__int16 *)v23;
    if ( (v6 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v23 + 168) + 4LL) & 0x100) == 0 || (v8 = 0, (v6 & 0x8000) != 0) )
        v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    if ( v8 && !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v23 + 168), 0LL, 3) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      NtfsReleaseFcbWithPaging(a1, a2);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v23 + 168), 0LL, 1);
      NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      return (__int16 *)v23;
    }
  }
  return Scb;
}
