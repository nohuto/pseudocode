/*
 * XREFs of NtfsCreateAttribute @ 0x1C014F68C
 * Callers:
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddSparseAllocation @ 0x1C00D1AF4 (NtfsAddSparseAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateAttribute @ 0x1C0121E68 (NtfsAllocateAttribute.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015D9DC (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        unsigned __int8 *a7,
        char a8,
        __int16 a9,
        __int16 *a10)
{
  __int16 v14; // bx
  unsigned __int8 *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  const UNICODE_STRING *v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r12
  int v22; // r9d
  __int16 v23; // cx
  _DWORD *v24; // rax
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // r8
  LARGE_INTEGER *v31; // rbx
  __int64 v32; // rdx
  __int16 v33; // [rsp+70h] [rbp-A8h]
  PVOID v34; // [rsp+78h] [rbp-A0h]
  __int64 v35; // [rsp+80h] [rbp-98h]
  PVOID v36[12]; // [rsp+90h] [rbp-88h] BYREF
  char v37; // [rsp+120h] [rbp+8h] BYREF

  v34 = 0LL;
  v35 = *(_QWORD *)(a1 + 200);
  v37 = 1;
  v14 = 0;
  v33 = 0;
  v15 = (unsigned __int8 *)&v37;
  if ( a7 )
    v15 = a7;
  memset(v36, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
    goto LABEL_16;
  }
  if ( a2 && (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
    goto LABEL_14;
  if ( a10 )
  {
    v14 = *a10;
LABEL_34:
    v14 = (unsigned __int8)v14;
    goto LABEL_35;
  }
  if ( (_BYTE)a9 )
  {
    LOBYTE(v14) = a9;
    goto LABEL_34;
  }
  if ( !*(_BYTE *)(a1 + 28) )
  {
    v16 = *(_QWORD *)(v35 + 224);
    if ( v16 )
    {
      if ( (*(_BYTE *)(v16 + 2) & 0x40) != 0 && (*(_DWORD *)(v16 + 56) & 0x800) != 0 )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v35 + 176) + 24LL) & 0x800) == 0 )
          goto LABEL_14;
        if ( !a5
          || a5 == *(_QWORD *)(*(_QWORD *)(a3 + 96) + 240LL)
          || (v29 = *(_QWORD *)(a5 + 24), (v14 = (unsigned __int8)*(_WORD *)(v29 + 444)) == 0) )
        {
          v14 = 1;
LABEL_58:
          v33 = 1;
          goto LABEL_14;
        }
LABEL_35:
        v33 = v14;
        goto LABEL_14;
      }
    }
  }
  v17 = *(_QWORD *)(a3 + 96);
  if ( a5 == *(_QWORD *)(v17 + 240) )
  {
    v18 = *(_QWORD *)(v17 + 32);
    goto LABEL_13;
  }
  if ( a5 )
  {
    v18 = *(_QWORD *)(a5 + 24);
LABEL_13:
    v14 = (unsigned __int8)*(_WORD *)(v18 + 444);
    v33 = v14;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x800) != 0 )
  {
    v14 = 1;
    goto LABEL_58;
  }
LABEL_14:
  if ( a9 < 0 )
  {
    v14 |= 0x8000u;
    v33 = v14;
  }
LABEL_16:
  if ( a10 )
  {
    v23 = *a10;
    v14 |= *a10 & 0x4000;
    v33 = v14;
    if ( a6 )
    {
      v14 |= v23 & 0x8000;
      v33 = v14;
    }
    else if ( v23 < 0 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
    {
      v24 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
      v25 = ~(unsigned __int16)v24[11] & 0x200;
      v24[11] |= v25;
      v24[10] |= v25 & *(_DWORD *)(a3 + 176);
      v24[1] |= 0x10u;
      *(_DWORD *)(a3 + 176) &= ~0x200u;
      *(_DWORD *)(a3 + 184) |= 4u;
      *(_DWORD *)(a3 + 4) |= 0x10u;
      *(_DWORD *)(a1 + 16) |= 4u;
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
    }
  }
  if ( (v14 & 0x80FF) != 0 )
  {
    v27 = *(_QWORD *)(a4 + 176);
    v28 = *(_DWORD *)(v27 + 4816);
    if ( v28 >= 16 << *(_DWORD *)(v27 + 488) )
      v28 = 16 << *(_DWORD *)(v27 + 488);
    a6 = -v28 & (a6 + (int)(v28 - 1));
  }
  if ( a6 || a8 )
  {
    v26 = a6;
    if ( v14 < 0 )
      v26 = 0LL;
    v19 = (const UNICODE_STRING *)(a4 + 248);
    if ( !NtfsAllocateAttribute(a1, a4, *(_DWORD *)(a4 + 240), a4 + 248, v14, 0, *v15, v26, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 )
    {
      a7 = (unsigned __int8 *)*(int *)(*(_QWORD *)(a3 + 96) + 360LL);
      if ( *(_QWORD *)(a3 + 120) )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
      }
    }
    v19 = (const UNICODE_STRING *)(a4 + 248);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)(a4 + 240),
      (UNICODE_STRING *)(a4 + 248),
      0LL,
      0,
      v14,
      0LL,
      *v15,
      v36);
    v34 = v36[0];
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v34);
  if ( v33 < 0 )
  {
    v21 = a6;
    if ( a6 )
    {
      if ( !*v15 )
      {
        NtfsCleanupAttributeContext(v20, v36);
        memset(v36, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a4 + 168),
                (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
                *(_DWORD *)(a4 + 240),
                v19,
                0LL,
                0,
                0LL,
                0,
                (__int64)v36)
          && (*(_DWORD *)(a4 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 672674, v22, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A43A2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 672674LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 672674LL);
        }
        if ( v36[6] )
          v30 = *((unsigned int *)v36[4] + 4);
        else
          v30 = *(unsigned int *)(a3 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
          (LARGE_INTEGER)(v30 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL),
          &v36[2]);
        v31 = (LARGE_INTEGER *)v36[1];
        if ( v36[6] )
          v32 = *((unsigned int *)v36[4] + 4);
        else
          v32 = *(unsigned int *)(a3 + 8);
        v31[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                   v36[2],
                   2,
                   (__int64 *)v36[1],
                   *((_DWORD *)v36[1] + 6),
                   0,
                   0LL,
                   0,
                   v32 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
        *v15 = 1;
      }
      NtfsAddSparseAllocation(a1, 0LL, a4, 0LL, v21);
    }
  }
  if ( v36[2] )
  {
    CcUnpinData(v36[2]);
    v36[2] = 0LL;
  }
  if ( v36[5] )
  {
    CcUnpinData(v36[5]);
    v36[5] = 0LL;
  }
  if ( v36[9] )
    CcUnpinData(v36[9]);
}
