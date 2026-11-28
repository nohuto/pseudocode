/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C01CAB5C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextParentLcb @ 0x1C001441C (NtfsGetNextParentLcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
 */

__int16 *__fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  _QWORD *NextParentLcb; // rax
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // edx
  int v12; // r14d
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rcx
  char v16; // r14
  char v17; // r15
  __int16 *Scb; // rsi
  __int64 v19; // rcx
  char v20; // [rsp+79h] [rbp-D7h]
  char v21; // [rsp+7Ah] [rbp-D6h]
  __int64 v22; // [rsp+80h] [rbp-D0h]
  __int64 v23; // [rsp+88h] [rbp-C8h]
  __int64 v24; // [rsp+90h] [rbp-C0h] BYREF
  const void *v25[3]; // [rsp+98h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-A0h]
  __int64 v27[12]; // [rsp+B8h] [rbp-98h] BYREF
  char v28; // [rsp+168h] [rbp+18h]
  int v29; // [rsp+170h] [rbp+20h] BYREF

  v4 = 0LL;
  v22 = 0LL;
  NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(a1, a2, 0LL);
  v25[2] = NextParentLcb;
  if ( NextParentLcb )
  {
    v4 = NextParentLcb[3];
LABEL_7:
    v22 = v4;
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
    v21 = 0;
    v28 = 0;
    memset(v27, 0, 0x58uLL);
    v20 = 1;
    NtfsLookupPrimaryLink(a1, a2, v27, &v24);
    v26 = *(_QWORD *)v24;
    v9 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0LL, v26, 34, &v29);
    v10 = v9;
    v23 = v9;
    v11 = *(_DWORD *)(a2 + 4);
    if ( (v11 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 || (v12 = 0, (v11 & 0x8000) != 0) )
        v12 = 1;
    }
    else
    {
      v12 = 0;
    }
    v13 = NtfsAcquireExclusiveFcb(a1, v9, 0LL, 3);
    if ( v12 )
    {
      if ( !v13 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        v21 = 1;
        NtfsCleanupAttributeContext(v15, v27);
        v20 = 0;
        NtfsReleaseFcbWithPaging(a1, a2);
        v10 = v23;
        NtfsAcquireExclusiveFcb(a1, v23, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v28 = 1;
    }
    else if ( !v13 )
    {
      NtfsCleanupAttributeContext(v14, v27);
      v20 = 0;
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 5);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    v16 = v21;
    if ( v21 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v16 = 0;
    }
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    v17 = 0;
    Scb = NtfsCreateScb(a1, v23, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb[312] )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)Scb + 21), (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 39);
    if ( !v20 )
    {
      memset(v27, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, v27, &v24);
    }
    v25[1] = (const void *)(v24 + 66);
    LOWORD(v25[0]) = 2 * *(unsigned __int8 *)(v24 + 64);
    WORD1(v25[0]) = v25[0];
    NtfsCreateLcb(a1, (__int64)Scb, a2, v25, *(_BYTE *)(v24 + 65), 0LL);
    NtfsCleanupAttributeContext(v19, v27);
    if ( !v28 )
      NtfsReleaseFcbEx(a1, v23, 0);
    if ( v16 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v17 = 1;
    }
    if ( v17 )
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    return Scb;
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 0x100) != 0 )
    {
      v7 = *(_QWORD *)(v22 + 168);
      if ( ((*(_DWORD *)(v7 + 4) & 0x100) == 0 || (v6 & 0x8000) != 0) && !NtfsAcquireExclusiveFcb(a1, v7, 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        NtfsReleaseFcbWithPaging(a1, a2);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v22 + 168), 0LL, 1);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      }
    }
    return (__int16 *)v22;
  }
}
