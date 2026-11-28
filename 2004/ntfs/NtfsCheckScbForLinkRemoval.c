/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x1C020D2E8
 * Callers:
 *     NtfsProcessTreeForRename @ 0x1C020E31C (NtfsProcessTreeForRename.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C0012B98 (NtfsGetNextChildLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextScb @ 0x1C0112610 (NtfsGetNextScb.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EE50 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C026245C (TxfCheckIfIsoNamesForOtherTransaction.c)
 */

__int64 __fastcall NtfsCheckScbForLinkRemoval(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        CLFS_LSN *plsn2)
{
  _DWORD *v6; // rax
  CLFS_LSN *v8; // r15
  __int64 v9; // rcx
  unsigned int v11; // edi
  _QWORD *v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rdi
  char v16; // bp
  __int64 v17; // rcx
  _QWORD *NextChildLcb; // rax
  __int64 v19; // r8
  __int64 v21; // rbx
  char i; // al
  _QWORD *NextScb; // rax
  int v24; // eax
  __int64 *v25; // rsi
  __int64 v26; // rax
  int v27; // esi
  __int64 v28; // rcx
  bool j; // zf
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rsi
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // eax
  void *v39; // rcx
  __int64 v40; // r8
  _DWORD *v41; // rax
  __int64 v42; // rcx
  CLFS_LSN plsn1; // [rsp+98h] [rbp+10h] BYREF
  char v44; // [rsp+A0h] [rbp+18h]
  __int64 *v45; // [rsp+A8h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v6 = a5;
  v8 = plsn2;
  v9 = 0LL;
  *a4 = 0LL;
  v11 = 0;
  v12 = 0LL;
  *v6 = 0;
  v13 = 0LL;
  v8->ullOffset = CLFS_LSN_NULL_EXT;
  v14 = *(_QWORD *)(a2 + 512);
  if ( v14 )
    v13 = *(_QWORD *)(*(_QWORD *)(v14 + 64) + 24LL);
  if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
  {
    v15 = a2 + 144;
    v16 = 0;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v17, (unsigned __int16 *)a2, v12);
      v12 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      v19 = NextChildLcb[6];
      if ( (*(_DWORD *)(v19 + 176) & 0x10000000) != 0 || *(_DWORD *)(v19 + 20) || *(_QWORD *)(v19 + 320) )
      {
        v16 = 1;
        break;
      }
    }
    FsRtlReleaseHeaderMutex(a2 + 104, v15);
    if ( v16 )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1000057LL);
    }
    return 0LL;
  }
  v21 = a2;
  for ( i = v13 == 0; ; i = v13 == 0 )
  {
    do
    {
      NextScb = NtfsGetNextScb(v9, v21, (unsigned __int16 *)a2, i);
      v21 = (__int64)NextScb;
      if ( !NextScb )
        return v11;
      if ( *((_DWORD *)NextScb + 48) )
      {
        v24 = *((_DWORD *)NextScb + 60);
        if ( (v24 == 128 && *(_WORD *)v21 == 1797
           || v24 == 160
           && *(_WORD *)(v21 + 248) == 8
           && **(_QWORD **)(v21 + 256) == 0x30003300490024LL
           && (unsigned __int16)(*(_WORD *)v21 - 1795) <= 1u)
          && (FsRtlCurrentBatchOplock((POPLOCK)(v21 + 88)) || FsRtlCurrentOplockH((POPLOCK)(v21 + 88))) )
        {
          v25 = v45;
          ++*a5;
          if ( !*v25 )
          {
            v11 = 259;
            *v25 = v21;
          }
        }
        else if ( !v44
               || (v26 = *(_QWORD *)(v21 + 168), *(_DWORD *)(v26 + 276))
               || (v9 = *(_QWORD *)(v26 + 320)) != 0 && *(_WORD *)(v9 + 144) )
        {
          if ( v13 )
          {
            v11 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              return v11;
            v40 = 1000110LL;
            goto LABEL_67;
          }
          v27 = 0;
          NtfsAcquireExclusiveScbEx(a1, v21, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 168) + 104LL) + 8LL));
          v28 = *(_QWORD *)(v21 + 464);
          for ( j = v28 == v21 + 464; ; j = v21 + 464 == v28 )
          {
            v32 = 0LL;
            if ( !j )
              v32 = v28 - 40;
            if ( !v32 )
              break;
            v30 = *(_DWORD *)(v32 + 4);
            if ( (v30 & 0x8000) == 0
              && ((v30 & 8) != 0 || (v31 = *(_QWORD *)(v32 + 72)) != 0 && (*(_DWORD *)(v31 + 4) & 2) != 0) )
            {
              ++v27;
            }
            v28 = *(_QWORD *)(v32 + 40);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 168) + 104LL) + 8LL));
          v33 = *(_QWORD *)(v21 + 168);
          if ( v27 != *(_DWORD *)(v21 + 192) )
          {
            NtfsReleaseFcbEx(a1, v33, 0);
            v11 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              return v11;
            v40 = 1000215LL;
LABEL_67:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v40);
            return v11;
          }
          NtfsReleaseFcbEx(a1, v33, 0);
        }
      }
      if ( v11 == 259 )
      {
        v8->ullOffset = CLFS_LSN_NULL_EXT;
        goto LABEL_60;
      }
      v34 = *(_QWORD *)(v21 + 512);
      i = v13 == 0;
    }
    while ( !v34 );
    v35 = *(_QWORD *)(v34 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
    if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v21 + 272) + 16LL), 0LL) )
      break;
    v36 = *(_QWORD *)(v35 + 24);
    if ( v36 )
    {
      if ( v36 != v13 )
        break;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v21 + 168) + 276LL)
      || *(_DWORD *)(v21 + 240) == 160 && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v21 + 512)) )
    {
      break;
    }
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v35 + 120)) )
      goto LABEL_56;
    if ( (*(_DWORD *)(a1 + 428) & 0x200000) != 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v35 + 40) + 8912LL));
      v37 = *(_QWORD *)(v35 + 40);
      plsn1 = *(CLFS_LSN *)(v37 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v37 + 8912));
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
      v38 = TxfActOnFile(a1, (PERESOURCE *)v35, 1, 0, 0, &plsn1, *(_QWORD *)(v35 + 40));
      v11 = v38;
      if ( v38 )
      {
        if ( v38 == -30 )
        {
          v41 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
          v41[4] |= 0x200u;
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) |= 0x20u;
          v42 = *(_QWORD *)(v35 + 40);
          *((_QWORD *)v41 + 4) = v42;
          _InterlockedAdd((volatile signed __int32 *)(v42 + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v41 + 4) + 48LL), 1u);
          ExRaiseStatus(-1073741608);
        }
        return v11;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
LABEL_56:
      v39 = *(void **)(v35 + 152);
      if ( v39 )
      {
        ExFreePoolWithTag(v39, 0);
        *(_QWORD *)(v35 + 152) = 0LL;
      }
      goto LABEL_58;
    }
    if ( ClfsLsnGreater((const CLFS_LSN *)(v35 + 120), plsn2) )
    {
      v8 = plsn2;
      *plsn2 = *(CLFS_LSN *)(v35 + 120);
      goto LABEL_59;
    }
LABEL_58:
    v8 = plsn2;
LABEL_59:
    ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
LABEL_60:
    ;
  }
  v11 = -1072103369;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863927LL, 1000268LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
  return v11;
}
