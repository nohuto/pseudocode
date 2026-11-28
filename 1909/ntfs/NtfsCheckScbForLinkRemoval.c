/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x1C01E6A9C
 * Callers:
 *     NtfsProcessTreeForRename @ 0x1C01E7934 (NtfsProcessTreeForRename.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextScb @ 0x1C010843C (NtfsGetNextScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C0237CF8 (TxfCheckIfIsoNamesForOtherTransaction.c)
 */

__int64 __fastcall NtfsCheckScbForLinkRemoval(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        CLFS_LSN *plsn2)
{
  CLFS_LSN *v6; // r13
  __int64 *v7; // r14
  _DWORD *v8; // rbp
  __int64 v9; // r15
  unsigned int v10; // edi
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rsi
  char v14; // al
  _QWORD *NextScb; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // ebp
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ebx
  char v25; // al
  __int64 v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // eax
  void *v32; // rcx
  __int64 v33; // r8
  _DWORD *v34; // rax
  __int64 v35; // rcx
  CLFS_LSN plsn1; // [rsp+48h] [rbp-40h] BYREF
  __int64 v38; // [rsp+98h] [rbp+10h]

  v38 = a2;
  v6 = plsn2;
  v7 = a4;
  v8 = a5;
  v9 = a1;
  v10 = 0;
  *a4 = 0LL;
  v11 = 0LL;
  plsn2->ullOffset = CLFS_LSN_NULL_EXT;
  v12 = *(_QWORD *)(a2 + 512);
  *a5 = 0;
  if ( v12 )
    v11 = *(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL);
  v13 = a2;
  v14 = v11 == 0;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        NextScb = NtfsGetNextScb(a1, v13, (unsigned __int16 *)a2, v14);
        v13 = (__int64)NextScb;
        if ( !NextScb )
          return v10;
        if ( *((_DWORD *)NextScb + 48) )
        {
          v16 = *((_DWORD *)NextScb + 60);
          if ( (v16 == 128 && *(_WORD *)v13 == 1797
             || v16 == 160
             && *(_WORD *)(v13 + 248) == 8
             && **(_QWORD **)(v13 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v13 - 1795) <= 1u)
            && (FsRtlCurrentBatchOplock((POPLOCK)(v13 + 88)) || FsRtlCurrentOplockH((POPLOCK)(v13 + 88))) )
          {
            ++*v8;
            if ( !*v7 )
            {
              v25 = NtfsStatusDebugFlags;
              *v7 = v13;
              if ( v25 )
                NtfsStatusTraceAndDebugInternal(0LL, 259LL, 999807LL);
              v10 = 259;
            }
          }
          else if ( !a3
                 || (v17 = *(_QWORD *)(v13 + 168), *(_DWORD *)(v17 + 276))
                 || (a1 = *(_QWORD *)(v17 + 320)) != 0 && *(_WORD *)(a1 + 144) )
          {
            if ( v11 )
            {
              v10 = -1073741790;
              if ( !NtfsStatusDebugFlags )
                return v10;
              v33 = 999825LL;
              goto LABEL_59;
            }
            v18 = 0;
            NtfsAcquireExclusiveScbEx(v9, v13, 0);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 104LL) + 8LL));
            v19 = 0LL;
            v20 = *(_QWORD *)(v13 + 464);
            if ( v20 != v13 + 464 )
              v19 = v20 - 40;
            if ( v19 )
            {
              do
              {
                v21 = *(_DWORD *)(v19 + 4);
                if ( (v21 & 0x8000) == 0
                  && ((v21 & 8) != 0 || (v22 = *(_QWORD *)(v19 + 72)) != 0 && (*(_DWORD *)(v22 + 4) & 2) != 0) )
                {
                  ++v18;
                }
                v23 = *(_QWORD *)(v19 + 40);
                v19 = 0LL;
                if ( v13 + 464 != v23 )
                  v19 = v23 - 40;
              }
              while ( v19 );
              v6 = plsn2;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 104LL) + 8LL));
            v24 = *(_DWORD *)(v13 + 192);
            NtfsReleaseFcbEx(v9, *(_QWORD *)(v13 + 168), 0);
            if ( v18 != v24 )
            {
              v10 = -1073741790;
              if ( !NtfsStatusDebugFlags )
                return v10;
              v33 = 999929LL;
LABEL_59:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v33);
              return v10;
            }
            v8 = a5;
          }
        }
        a2 = v38;
        if ( v10 != 259 )
          break;
        v6->ullOffset = CLFS_LSN_NULL_EXT;
        v14 = v11 == 0;
      }
      v26 = *(_QWORD *)(v13 + 512);
      v14 = v11 == 0;
    }
    while ( !v26 );
    v27 = *(_QWORD *)(v26 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
    if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 272) + 16LL), 0LL) )
      break;
    v28 = *(_QWORD *)(v27 + 24);
    if ( v28 )
    {
      if ( v28 != v11 )
        break;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v13 + 168) + 276LL)
      || *(_DWORD *)(v13 + 240) == 160 && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v13 + 512)) )
    {
      break;
    }
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v27 + 120)) )
      goto LABEL_52;
    if ( (*(_DWORD *)(v9 + 428) & 0x200000) != 0 )
    {
      v29 = *(_QWORD *)(v27 + 40);
      plsn1.ullOffset = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(v29 + 8912));
      v30 = *(_QWORD *)(v27 + 40);
      plsn1 = *(CLFS_LSN *)(v30 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v30 + 8912));
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
      v31 = TxfActOnFile(v9, (PERESOURCE *)v27, 1, 0, 0, &plsn1, *(_QWORD *)(v27 + 40));
      v10 = v31;
      if ( v31 )
      {
        if ( v31 == -30 )
        {
          v34 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(v9 + 136), 0LL, 5, 0, 1);
          v34[4] |= 0x200u;
          *(_DWORD *)(*(_QWORD *)(v9 + 136) + 428LL) |= 0x20u;
          v35 = *(_QWORD *)(v27 + 40);
          *((_QWORD *)v34 + 4) = v35;
          _InterlockedAdd((volatile signed __int32 *)(v35 + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v34 + 4) + 48LL), 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1000024LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225688LL, 1000025LL);
          ExRaiseStatus(-1073741608);
        }
        return v10;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
LABEL_52:
      v32 = *(void **)(v27 + 152);
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
        *(_QWORD *)(v27 + 152) = 0LL;
      }
      goto LABEL_54;
    }
    if ( ClfsLsnGreater((const CLFS_LSN *)(v27 + 120), v6) )
      *v6 = *(CLFS_LSN *)(v27 + 120);
LABEL_54:
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
    a2 = v38;
    v14 = v11 == 0;
    v7 = a4;
  }
  v10 = -1072103369;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863927LL, 999982LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
  return v10;
}
