/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C00F3734 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F6FE8 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // r13
  __int64 v11; // r10
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r15
  const void **v16; // r14
  __int64 *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rcx
  unsigned __int16 v21; // cx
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
  __int64 Lcb; // rax
  __int64 v37; // rcx
  const void **PoolWithTag; // rax
  const void **v39; // rdi
  __int16 v40; // ax
  char *v41; // rax
  char *v42; // rdi
  __int64 v43; // rax
  __int64 v44; // [rsp+58h] [rbp-B0h]
  __int64 v45; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-A0h]
  _QWORD v47[19]; // [rsp+70h] [rbp-98h] BYREF
  int v48; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v49; // [rsp+120h] [rbp+18h]
  __int64 *v50; // [rsp+128h] [rbp+20h]

  v50 = a4;
  v49 = a3;
  v10 = 0;
  v11 = 0LL;
  v12 = (_QWORD *)*a3;
  if ( *a3 )
    goto LABEL_73;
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
          *a3 = (__int64)v12;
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
LABEL_73:
    if ( !*a4 )
    {
      v13 = *(_QWORD *)(a2 + 96);
      if ( v12 == *(_QWORD **)(v13 + 240) )
        v14 = *(_QWORD *)(v13 + 32);
      else
        v14 = v12[3];
      *a4 = v14;
    }
  }
  if ( *(_QWORD *)(a2 + 120) && !*a4 )
  {
    v45 = 0LL;
    v46 = 0LL;
    memset(v47, 0, 0x58uLL);
    v30 = *(_QWORD *)(a2 + 96);
    v31 = (_DWORD *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v47) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207426, v32, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17800032A42LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207426LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207426LL);
    }
    v33 = v47[0] + *(unsigned __int16 *)(v47[0] + 20LL);
    if ( *v31 == 5 || (v34 = *(_QWORD *)(a2 + 312), *(_DWORD *)(v34 + 88) == *v31) )
      v34 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6224LL);
    v44 = NtfsCreateFcb(a1, v30, (volatile signed __int32 *)v34, *(_QWORD *)v33, 66, &v48);
    v10 = 1;
    Scb = NtfsCreateScb(a1, v44, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
    {
      NtfsSnapshotScb(a1, Scb);
      Scb = *a4;
    }
    v46 = v33 + 66;
    LOWORD(v45) = 2 * *(unsigned __int8 *)(v33 + 64);
    WORD1(v45) = v45;
    Lcb = NtfsCreateLcb(a1, Scb, a2, (unsigned int)&v45, *(_BYTE *)(v33 + 65), 0LL);
    v37 = (__int64)v49;
    *v49 = Lcb;
    NtfsCleanupAttributeContext(v37, v47);
    v11 = v44;
  }
  v15 = *a4;
  if ( !*a4 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v23 = *(_QWORD *)(v15 + 168), (*(_DWORD *)(v23 + 4) & 0x20000) == 0)
    && *(int *)(v23 + 176) >= 0 )
  {
    if ( !v10 )
    {
      if ( a5 )
      {
        v16 = (const void **)(a1 + 32);
        v17 = *(__int64 **)(a1 + 32);
        if ( !v17 )
        {
          v17 = (__int64 *)(a1 + 32);
          *(_WORD *)(a1 + 30) = 1;
          goto LABEL_13;
        }
        v21 = *(_WORD *)(a1 + 30);
        if ( v21 == 1 )
        {
          PoolWithTag = (const void **)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x3066744Eu);
          v39 = PoolWithTag;
          if ( !PoolWithTag )
            goto LABEL_68;
          memset(PoolWithTag, 0, 0x20uLL);
          *v39 = *v16;
          *v16 = v39;
          v40 = 4;
          v17 = (__int64 *)(v39 + 1);
        }
        else
        {
          v22 = v21;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v22;
          }
          while ( v22 );
          if ( v22 )
          {
LABEL_13:
            if ( v17 )
            {
              v18 = *(_QWORD *)(v15 + 168);
              v19 = v18;
              if ( *(_WORD *)v18 != 1794 )
                v19 = *(_QWORD *)(v18 + 168);
              ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v19 + 104) + 64LL), 1u);
              if ( !*(_DWORD *)(*(_QWORD *)(v15 + 272) + 4LL) )
              {
                if ( *(_WORD *)v18 == 1794 )
                  v24 = (struct _ERESOURCE *)(*(_QWORD *)(v18 + 104) + 64LL);
                else
                  v24 = *(struct _ERESOURCE **)(v18 + 8);
                ExReleaseResourceLite(v24);
                NtfsAcquireResourceExclusive(v25, v18, 1u);
              }
              *v17 = v18;
              return 1;
            }
LABEL_68:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1903263LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903263LL);
          }
          v41 = (char *)ExAllocatePoolWithTag(PagedPool, 16LL * v21, 0x3066744Eu);
          v42 = v41;
          if ( !v41 )
            goto LABEL_68;
          memset(v41, 0, 16LL * *(unsigned __int16 *)(a1 + 30));
          memmove(v42, *v16, 8LL * *(unsigned __int16 *)(a1 + 30));
          if ( *(_BYTE *)(a1 + 28) != 18 )
            ExFreePoolWithTag((PVOID)*v16, 0);
          *v16 = v42;
          v43 = *(unsigned __int16 *)(a1 + 30);
          v17 = (__int64 *)&v42[8 * v43];
          v40 = 2 * v43;
        }
        *(_WORD *)(a1 + 30) = v40;
        goto LABEL_13;
      }
      NtfsAcquireExclusiveScbEx(a1, *a4, 0);
    }
    return 1;
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, v11, 0);
  return 0;
}
