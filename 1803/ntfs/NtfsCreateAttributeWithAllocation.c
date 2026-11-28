/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C00ED664
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00ED0C0 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C000DA64 (NtfsConditionallyUpdateQuota.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00B03C8 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D7220 (NtfsFindInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsGetSpaceForAttribute @ 0x1C00ED4F0 (NtfsGetSpaceForAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00ED51C (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00EF6A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00EFA60 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C019E054 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  const UNICODE_STRING *v8; // r13
  __int64 v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r12d
  __int64 v13; // rcx
  unsigned int v14; // eax
  PVOID v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // r13
  char *v18; // rdx
  __int16 v19; // bx
  USHORT v20; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // r13
  int v27; // r9d
  char v28; // cl
  unsigned int v29; // edx
  _BYTE *v30; // rax
  int Length; // r8d
  char v32; // [rsp+70h] [rbp-148h]
  int v33; // [rsp+74h] [rbp-144h]
  unsigned int v34; // [rsp+74h] [rbp-144h]
  unsigned int P; // [rsp+80h] [rbp-138h]
  unsigned int v38; // [rsp+94h] [rbp-124h]
  __int64 v39; // [rsp+98h] [rbp-120h] BYREF
  LONGLONG v40; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-110h]
  int v42[2]; // [rsp+B0h] [rbp-108h]
  __int64 v43; // [rsp+B8h] [rbp-100h]
  LONGLONG v44; // [rsp+C0h] [rbp-F8h] BYREF
  int v45[2]; // [rsp+C8h] [rbp-F0h]
  LONGLONG v46[2]; // [rsp+D0h] [rbp-E8h] BYREF
  _QWORD v47[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v48[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v49; // [rsp+1E0h] [rbp+28h]

  v8 = a4;
  *(_QWORD *)v45 = a2;
  v43 = a1;
  v33 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v42 = a2 + 384;
  v38 = 8;
  v32 = 0;
  v11 = *(_QWORD *)(v10 + 88);
  v41 = v11;
  v49 = *(_WORD *)(v11 + 760) & a5;
  v12 = (NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v39) + 7) & 0xFFFFFFF8;
  if ( (v49 & 0x80FF) != 0 )
  {
    v28 = 4;
    v32 = 4;
    if ( !(_BYTE)v49 )
    {
      v29 = *(_DWORD *)(v11 + 4732);
      if ( v29 < 0x10 )
      {
        do
          --v28;
        while ( v29 < 1 << v28 );
        v32 = v28;
      }
    }
    if ( v39 != 0x7FFFFFFFFFFFFFFFLL || NtfsLookupLastNtfsMcbEntry(*(__int64 *)v42, &v40, v46) )
      v12 = (NtfsGetSizeForMappingPairs(v42[0], (__int64)&v39) + 7) & 0xFFFFFFF8;
    v13 = 72LL;
    v38 = 9;
  }
  else
  {
    v13 = 64LL;
  }
  if ( v8 )
    v14 = (v8->Length + 7) & 0xFFFFFFF8;
  else
    v14 = 0;
  P = v13 + v14 + v12;
  do
  {
    if ( v33 )
    {
      NtfsCleanupAttributeContext(v13, a8);
      memset(a8, 0, 0x58uLL);
    }
    ++v33;
    if ( !a7 && NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), a3, v8, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203506, v27, v10 + 8, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031AF2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203506LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203506LL);
    }
    v15 = a8[2];
    if ( v15 )
    {
      CcUnpinData(v15);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(v10 + 88), v10, (int *)(v10 + 8), a8[10], a8 + 2, a8 + 1, a8);
    NtfsFindInFileRecord(a1, v10, (unsigned int *)*a8, (unsigned __int64 *)a8, a3, a4, 0, 0LL, 0, 0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v41 + 48),
      (LARGE_INTEGER)((unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v41 + 484)),
      *(_DWORD *)(v41 + 352),
      a8 + 2);
    v16 = P;
    v8 = a4;
    if ( a8[5] )
    {
      v30 = a8[6];
      if ( a8[1] <= v30 && *a8 >= v30 )
      {
        if ( v30[8] )
        {
          v16 = P + 16;
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v16 = P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
  }
  while ( !NtfsGetSpaceForAttribute(a1, v10, v16, (__int64)a8) );
  v17 = (__int64)a8[1];
  v44 = v17;
  v34 = *(_DWORD *)a8 - v17;
  memset(v47, 0, 0x48uLL);
  v47[0] = __PAIR64__(P, a3);
  LOBYTE(v47[1]) = 1;
  v18 = (char *)&v47[v38];
  v19 = (__int16)v18;
  if ( a4 )
  {
    v20 = a4->Length;
    if ( a4->Length )
    {
      BYTE1(v47[1]) = v20 >> 1;
      WORD1(v47[1]) = v38 * 8;
      v19 = (_WORD)v18 + ((v20 + 7) & 0xFFF8);
    }
  }
  WORD2(v47[1]) = v49;
  HIWORD(v47[1]) = *(_WORD *)(v17 + 40);
  if ( HIWORD(v47[1]) > 0xF000u )
    HIWORD(v47[1]) = NtfsScanForFreeInstance(a1, v10, v17);
  LOWORD(v47[4]) = v19 - (unsigned __int16)v47;
  BYTE2(v47[4]) = v32;
  PoolWithTag = v48;
  if ( v12 > 0x40 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
  memset(PoolWithTag, 0, v12);
  v40 = -1LL;
  v47[3] = -1LL;
  v22 = *(_QWORD *)v42;
  if ( NtfsLookupLastNtfsMcbEntry(*(__int64 *)v42, &v40, v46) )
  {
    NtfsBuildMappingPairs(a1, v22, 0LL, &v39, PoolWithTag);
    v23 = v39;
    v47[3] = v39;
    v47[5] = (v39 + 1) << *(_DWORD *)(v41 + 480);
    if ( (v49 & 0x80FF) != 0 )
      v47[8] = *(_QWORD *)(*(_QWORD *)v45 + 456LL);
  }
  else
  {
    v23 = v40;
  }
  NtfsRestartInsertAttribute(v17, v34, (__int64)v47, (const void **)a4, PoolWithTag, v12);
  if ( a6 )
    *(LARGE_INTEGER *)(v17 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v41 + 48),
                                    a8[2],
                                    5,
                                    (__int64 *)(v34 + v17),
                                    SHIDWORD(v47[0]),
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v41 + 484),
                                    v34,
                                    0,
                                    *(_DWORD *)(v41 + 352));
  if ( PoolWithTag != v48 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v10, *(_QWORD *)(v10 + 8), a8);
  v24 = *(_QWORD *)v45;
  *(_QWORD *)(*(_QWORD *)v45 + 24LL) = v47[5];
  if ( v23 == v40 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 28) )
  {
    NtfsAddAttributeAllocation(a1, v24, (__int64)a8, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 88), v24, (void *)(v23 + 1), 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsUnloadNtfsMcbRange((_QWORD *)(v24 + 384), v23 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(v24 + 496) & 0x80u) != 0 )
  {
    v44 = (v23 - v40) << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 480LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v44, 0LL, 1);
  }
  return 0;
}
