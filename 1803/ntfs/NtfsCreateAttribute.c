/*
 * XREFs of NtfsCreateAttribute @ 0x1C00DE514
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsAllocateAttribute @ 0x1C00ED0C0 (NtfsAllocateAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateAttribute(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char *a7,
        char a8,
        __int16 a9,
        __int16 *a10)
{
  __int16 v14; // bx
  char *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  const UNICODE_STRING *v18; // r13
  __int16 v19; // bx
  char *v20; // r12
  __int64 v21; // rcx
  int v22; // r9d
  __int16 v23; // cx
  _DWORD *v24; // rax
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // edx
  __int64 v29; // r8
  LARGE_INTEGER *v30; // rbx
  __int64 v31; // rdx
  int v32; // [rsp+30h] [rbp-D8h]
  char v33; // [rsp+74h] [rbp-94h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h]
  _QWORD v36[12]; // [rsp+90h] [rbp-78h] BYREF
  char *v37; // [rsp+140h] [rbp+38h]

  v34 = 0LL;
  v33 = 1;
  v14 = 0;
  v15 = &v33;
  if ( a7 )
    v15 = a7;
  v37 = v15;
  memset(v36, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
    goto LABEL_15;
  }
  if ( !a2 || (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    if ( a10 )
    {
      v14 = *a10;
    }
    else if ( (_BYTE)a9 )
    {
      LOBYTE(v14) = a9;
    }
    else
    {
      v16 = *(_QWORD *)(a3 + 88);
      if ( a5 == *(_QWORD *)(v16 + 232) )
      {
        v17 = *(_QWORD *)(v16 + 32);
      }
      else
      {
        if ( !a5 )
        {
          if ( (*(_DWORD *)(a3 + 160) & 0x800) != 0 )
            v14 = 1;
          goto LABEL_13;
        }
        v17 = *(_QWORD *)(a5 + 24);
      }
      v14 = *(_WORD *)(v17 + 444);
    }
    v14 = (unsigned __int8)v14;
  }
LABEL_13:
  if ( a9 < 0 )
    v14 |= 0x8000u;
LABEL_15:
  if ( a10 )
  {
    v23 = *a10;
    v14 |= *a10 & 0x4000;
    if ( a6 )
    {
      v14 |= v23 & 0x8000;
    }
    else if ( v23 < 0 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
    {
      v24 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
      v25 = ~(unsigned __int16)v24[11] & 0x200;
      v24[11] |= v25;
      v24[10] |= v25 & *(_DWORD *)(a3 + 160);
      v24[1] |= 0x10u;
      *(_DWORD *)(a3 + 160) &= ~0x200u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 671359LL);
      *(_DWORD *)(a3 + 168) |= 4u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 671359LL);
      *(_DWORD *)(a3 + 4) |= 0x10u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 671359LL);
      a1[4] |= 1u;
      NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
    }
  }
  if ( (v14 & 0x80FF) != 0 )
  {
    v27 = *(_QWORD *)(a4 + 176);
    v28 = *(_DWORD *)(v27 + 4728);
    if ( v28 >= 16 << *(_DWORD *)(v27 + 480) )
      v28 = 16 << *(_DWORD *)(v27 + 480);
    a6 = -v28 & (a6 + (int)(v28 - 1));
  }
  if ( a6 || a8 )
  {
    v26 = a6;
    if ( v14 < 0 )
      v26 = 0LL;
    v18 = (const UNICODE_STRING *)(a4 + 248);
    v20 = v37;
    if ( !(unsigned __int8)NtfsAllocateAttribute(
                             (_DWORD)a1,
                             a4,
                             *(_DWORD *)(a4 + 240),
                             (int)a4 + 248,
                             v14,
                             0,
                             *v37,
                             v26,
                             0LL) )
      a1[1] |= 1u;
    _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
    v19 = v14 & 0x8000;
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 )
    {
      v35 = *(int *)(*(_QWORD *)(a3 + 88) + 352LL);
      if ( *(_QWORD *)(a3 + 200) )
      {
        if ( (a1[2] & 0x400) == 0 )
          NtfsUpdateFileQuota((int)a1, 1);
      }
    }
    v18 = (const UNICODE_STRING *)(a4 + 248);
    LOWORD(v32) = v14;
    NtfsCreateAttributeWithValue(a1, a3, *(unsigned int *)(a4 + 240), a4 + 248, 0LL, 0, v32, 0LL, *v37, v36);
    v34 = v36[0];
    v19 = v14 & 0x8000;
    v20 = v37;
  }
  _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v34);
  if ( v19 && a6 )
  {
    if ( !*v20 )
    {
      NtfsCleanupAttributeContext(v21, v36);
      memset(v36, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              v18,
              0LL,
              0,
              0LL,
              0,
              (__int64)v36)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          671480,
          v22,
          *(_QWORD *)(a4 + 168) + 8LL,
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3EF8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 671480LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 671480LL);
      }
      if ( v36[6] )
        v29 = *(unsigned int *)(v36[4] + 16LL);
      else
        v29 = *(unsigned int *)(a3 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
        (LARGE_INTEGER)(v29 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL)),
        *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL),
        (PVOID *)&v36[2]);
      v30 = (LARGE_INTEGER *)v36[1];
      if ( v36[6] )
        v31 = *(unsigned int *)(v36[4] + 16LL);
      else
        v31 = *(unsigned int *)(a3 + 8);
      v30[1] = NtfsWriteLog(
                 (__int64)a1,
                 *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                 (void *)v36[2],
                 2,
                 (__int64 *)v36[1],
                 *(_DWORD *)(v36[1] + 24LL),
                 0,
                 0LL,
                 0,
                 v31 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
                 0,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
      *v20 = 1;
    }
    NtfsAddSparseAllocation((_DWORD)a1, a6);
  }
  if ( v36[2] )
  {
    CcUnpinData((PVOID)v36[2]);
    v36[2] = 0LL;
  }
  if ( v36[5] )
  {
    CcUnpinData((PVOID)v36[5]);
    v36[5] = 0LL;
  }
  if ( v36[9] )
    CcUnpinData((PVOID)v36[9]);
}
