/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C0109A38
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0013FCC (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateAllInformation @ 0x1C0113330 (NtfsUpdateAllInformation.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000A1E8 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4, char a5, char a6)
{
  char v10; // r13
  __int64 v11; // r10
  _QWORD *v12; // rcx
  __int64 v13; // r15
  const void **v14; // rsi
  __int64 *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // r8
  _QWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // r13
  _DWORD *v31; // r15
  int v32; // r9d
  __int64 v33; // r12
  __int64 v34; // r8
  __int64 Scb; // rdx
  _QWORD *Lcb; // rax
  __int64 v37; // rcx
  __int64 *PoolWithTag; // rax
  char *v39; // rax
  char *v40; // rdi
  __int64 v41; // rax
  __int64 Fcb; // [rsp+58h] [rbp-B0h]
  __int128 v43; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v44[19]; // [rsp+70h] [rbp-98h] BYREF
  int v45; // [rsp+118h] [rbp+10h] BYREF
  _QWORD *v46; // [rsp+120h] [rbp+18h]
  __int64 *v47; // [rsp+128h] [rbp+20h]

  v47 = a4;
  v46 = a3;
  v10 = 0;
  v11 = 0LL;
  v12 = (_QWORD *)*a3;
  if ( *a3 )
    goto LABEL_2;
  v26 = (_QWORD *)(a2 + 48);
  v27 = *(_QWORD **)(a2 + 48);
  v12 = 0LL;
  if ( v27 != v26 )
  {
    do
    {
      v12 = v27 - 7;
      if ( (*((_DWORD *)v27 - 13) & 2) == 0 )
      {
        v28 = *a4;
        if ( !*a4
          || v28 == v12[3]
          || (v29 = *(_QWORD *)(a2 + 96), v12 == *(_QWORD **)(v29 + 240)) && v28 == *(_QWORD *)(v29 + 32) )
        {
          *a3 = v12;
          goto LABEL_39;
        }
      }
      v27 = (_QWORD *)*v27;
    }
    while ( v27 != v26 );
    v12 = 0LL;
  }
LABEL_39:
  if ( v12 )
  {
LABEL_2:
    if ( !*a4 )
    {
      v19 = *(_QWORD *)(a2 + 96);
      if ( v12 == *(_QWORD **)(v19 + 240) )
        v20 = *(_QWORD *)(v19 + 32);
      else
        v20 = v12[3];
      *a4 = v20;
    }
  }
  if ( *(_QWORD *)(a2 + 120) && !*a4 )
  {
    v43 = 0LL;
    memset(v44, 0, 0x58uLL);
    v30 = *(_QWORD *)(a2 + 96);
    v45 = 0;
    v31 = (_DWORD *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207425, v32, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17800032A41LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207425LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207425LL);
    }
    v33 = v44[0] + *(unsigned __int16 *)(v44[0] + 20LL);
    if ( *v31 == 5 || (v34 = *(_QWORD *)(a2 + 312), *(_DWORD *)(v34 + 88) == *v31) )
      v34 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6296LL);
    Fcb = NtfsCreateFcb(a1, v30, v34, *(_QWORD *)v33, 66, (__int64)&v45);
    v10 = 1;
    Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
    {
      NtfsSnapshotScb(a1, Scb);
      Scb = *a4;
    }
    *((_QWORD *)&v43 + 1) = v33 + 66;
    LOWORD(v43) = 2 * *(unsigned __int8 *)(v33 + 64);
    WORD1(v43) = v43;
    Lcb = NtfsCreateLcb(a1, Scb, a2, (const void **)&v43, *(_BYTE *)(v33 + 65), 0LL);
    v37 = (__int64)v46;
    *v46 = Lcb;
    NtfsCleanupAttributeContext(v37, v44);
    v11 = Fcb;
  }
  v13 = *a4;
  if ( !*a4 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v23 = *(_QWORD *)(v13 + 168), (*(_DWORD *)(v23 + 4) & 0x20000) == 0)
    && *(int *)(v23 + 176) >= 0 )
  {
    if ( !v10 )
    {
      if ( a5 )
      {
        v14 = (const void **)(a1 + 32);
        v15 = *(__int64 **)(a1 + 32);
        if ( v15 )
        {
          v21 = *(unsigned __int16 *)(a1 + 26);
          if ( (_WORD)v21 == 1 )
          {
            PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
            if ( !PoolWithTag )
              goto LABEL_67;
            *(_OWORD *)PoolWithTag = 0LL;
            *((_OWORD *)PoolWithTag + 1) = 0LL;
            *PoolWithTag = (__int64)*v14;
            *v14 = PoolWithTag;
            *(_WORD *)(a1 + 26) = 4;
            v15 = PoolWithTag + 1;
          }
          else
          {
            v22 = *(unsigned __int16 *)(a1 + 26);
            do
            {
              if ( !*v15 )
                break;
              ++v15;
              --v22;
            }
            while ( v22 );
            if ( !v22 )
            {
              v39 = (char *)ExAllocatePoolWithTag(PoolType, 16 * v21, 0x3066744Eu);
              v40 = v39;
              if ( !v39 )
                goto LABEL_67;
              memset(v39, 0, 16LL * *(unsigned __int16 *)(a1 + 26));
              memmove(v40, *v14, 8LL * *(unsigned __int16 *)(a1 + 26));
              if ( *(_BYTE *)(a1 + 24) != 18 )
                ExFreePoolWithTag((PVOID)*v14, 0);
              *v14 = v40;
              v41 = *(unsigned __int16 *)(a1 + 26);
              v15 = (__int64 *)&v40[8 * v41];
              *(_WORD *)(a1 + 26) = 2 * v41;
            }
          }
        }
        else
        {
          v15 = (__int64 *)(a1 + 32);
          *(_WORD *)(a1 + 26) = 1;
        }
        if ( v15 )
        {
          v16 = *(_QWORD *)(v13 + 168);
          v17 = v16;
          if ( *(_WORD *)v16 != 1794 )
            v17 = *(_QWORD *)(v16 + 168);
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL), 1u);
          if ( !*(_DWORD *)(*(_QWORD *)(v13 + 272) + 4LL) )
          {
            if ( *(_WORD *)v16 == 1794 )
              v24 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 104) + 64LL);
            else
              v24 = *(struct _ERESOURCE **)(v16 + 8);
            ExReleaseResourceLite(v24);
            NtfsAcquireResourceExclusive(v25, v16, 1u);
          }
          *v15 = v16;
          return 1;
        }
LABEL_67:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1903490LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903490LL);
      }
      NtfsAcquireExclusiveScbEx(a1, *a4, 0);
    }
    return 1;
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, v11, 0);
  return 0;
}
