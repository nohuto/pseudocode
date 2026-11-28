/*
 * XREFs of NtfsCreateAttribute @ 0x1C00E4E10
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddSparseAllocation @ 0x1C00AF098 (NtfsAddSparseAllocation.c)
 *     NtfsAllocateAttribute @ 0x1C00C0C54 (NtfsAllocateAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00D7E2C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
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
  __int64 v14; // r13
  __int16 v15; // bx
  unsigned __int8 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // r15
  const UNICODE_STRING *v21; // r13
  __int64 v22; // rcx
  __int64 v23; // r15
  unsigned __int8 *v24; // r12
  int v25; // r9d
  __int16 v26; // cx
  PSLIST_ENTRY v27; // rax
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // edx
  __int64 v32; // rax
  __int64 v33; // r8
  LARGE_INTEGER *v34; // rbx
  __int64 v35; // rdx
  __int16 v36; // [rsp+70h] [rbp-A8h]
  PVOID v37; // [rsp+78h] [rbp-A0h]
  PVOID v38[12]; // [rsp+90h] [rbp-88h] BYREF
  char v39; // [rsp+120h] [rbp+8h] BYREF

  v37 = 0LL;
  v14 = *(_QWORD *)(a1 + 200);
  v39 = 1;
  v15 = 0;
  v36 = 0;
  v16 = (unsigned __int8 *)&v39;
  if ( a7 )
    v16 = a7;
  a7 = v16;
  memset(v38, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
    goto LABEL_16;
  }
  if ( a2 && (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
    goto LABEL_14;
  if ( a10 )
  {
    v15 = *a10;
LABEL_34:
    v15 = (unsigned __int8)v15;
    goto LABEL_35;
  }
  if ( (_BYTE)a9 )
  {
    LOBYTE(v15) = a9;
    goto LABEL_34;
  }
  if ( !*(_BYTE *)(a1 + 28) )
  {
    v17 = *(_QWORD *)(v14 + 224);
    if ( v17 )
    {
      if ( (*(_BYTE *)(v17 + 2) & 0x40) != 0 && (*(_DWORD *)(v17 + 56) & 0x800) != 0 )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v14 + 176) + 24LL) & 0x800) == 0 )
          goto LABEL_14;
        if ( !a5
          || a5 == *(_QWORD *)(*(_QWORD *)(a3 + 96) + 240LL)
          || (v32 = *(_QWORD *)(a5 + 24), (v15 = (unsigned __int8)*(_WORD *)(v32 + 444)) == 0) )
        {
          v15 = 1;
LABEL_65:
          v36 = 1;
          goto LABEL_14;
        }
LABEL_35:
        v36 = v15;
        goto LABEL_14;
      }
    }
  }
  v18 = *(_QWORD *)(a3 + 96);
  if ( a5 == *(_QWORD *)(v18 + 240) )
  {
    v19 = *(_QWORD *)(v18 + 32);
    goto LABEL_13;
  }
  if ( a5 )
  {
    v19 = *(_QWORD *)(a5 + 24);
LABEL_13:
    v15 = (unsigned __int8)*(_WORD *)(v19 + 444);
    v36 = v15;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x800) != 0 )
  {
    v15 = 1;
    goto LABEL_65;
  }
LABEL_14:
  if ( a9 < 0 )
  {
    v15 |= 0x8000u;
    v36 = v15;
  }
LABEL_16:
  if ( a10 )
  {
    v26 = *a10;
    v15 |= *a10 & 0x4000;
    v36 = v15;
    if ( a6 )
    {
      v15 |= v26 & 0x8000;
      v36 = v15;
    }
    else if ( v26 < 0 && !NtfsIsSparseStreamRemaining(a1, a3) )
    {
      v27 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
      v28 = ~(unsigned __int16)*((_DWORD *)&v27[2].Next + 3) & 0x200;
      *((_DWORD *)&v27[2].Next + 3) |= v28;
      *((_DWORD *)&v27[2].Next + 2) |= v28 & *(_DWORD *)(a3 + 176);
      HIDWORD(v27->Next) |= 0x10u;
      *(_DWORD *)(a3 + 176) &= ~0x200u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 672203LL);
      *(_DWORD *)(a3 + 184) |= 4u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 672203LL);
      *(_DWORD *)(a3 + 4) |= 0x10u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 672203LL);
      *(_DWORD *)(a1 + 16) |= 4u;
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
    }
  }
  if ( (v15 & 0x80FF) != 0 )
  {
    v30 = *(_QWORD *)(a4 + 176);
    v31 = *(_DWORD *)(v30 + 4744);
    if ( v31 >= 16 << *(_DWORD *)(v30 + 488) )
      v31 = 16 << *(_DWORD *)(v30 + 488);
    a6 = -v31 & (a6 + (int)(v31 - 1));
  }
  if ( a6 || a8 )
  {
    v29 = a6;
    if ( v15 < 0 )
      v29 = 0LL;
    v21 = (const UNICODE_STRING *)(a4 + 248);
    if ( !NtfsAllocateAttribute(a1, a4, *(_DWORD *)(a4 + 240), a4 + 248, v15, 0, *a7, v29, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
  }
  else
  {
    v20 = (char *)a7;
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 && *(_QWORD *)(a3 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    v21 = (const UNICODE_STRING *)(a4 + 248);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)(a4 + 240),
      (UNICODE_STRING *)(a4 + 248),
      0LL,
      0,
      v15,
      0LL,
      *v20,
      v38);
    v37 = v38[0];
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v37);
  if ( v36 < 0 )
  {
    v23 = a6;
    if ( a6 )
    {
      v24 = a7;
      if ( !*a7 )
      {
        NtfsCleanupAttributeContext(v22, v38);
        memset(v38, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a4 + 168),
                (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
                *(_DWORD *)(a4 + 240),
                v21,
                0LL,
                0,
                0LL,
                0,
                (__int64)v38)
          && (*(_DWORD *)(a4 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 672324, v25, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4244LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 672324LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 672324LL);
        }
        if ( v38[6] )
          v33 = *((unsigned int *)v38[4] + 4);
        else
          v33 = *(unsigned int *)(a3 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
          (LARGE_INTEGER)(v33 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL),
          &v38[2]);
        v34 = (LARGE_INTEGER *)v38[1];
        if ( v38[6] )
          v35 = *((unsigned int *)v38[4] + 4);
        else
          v35 = *(unsigned int *)(a3 + 8);
        v34[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                   v38[2],
                   2,
                   (__int64 *)v38[1],
                   *((_DWORD *)v38[1] + 6),
                   0,
                   0LL,
                   0,
                   v35 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
        *v24 = 1;
      }
      NtfsAddSparseAllocation(a1, 0LL, a4, 0LL, v23);
    }
  }
  if ( v38[2] )
  {
    CcUnpinData(v38[2]);
    v38[2] = 0LL;
  }
  if ( v38[5] )
  {
    CcUnpinData(v38[5]);
    v38[5] = 0LL;
  }
  if ( v38[9] )
    CcUnpinData(v38[9]);
}
