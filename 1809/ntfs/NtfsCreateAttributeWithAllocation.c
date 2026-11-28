/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C00B5F58
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00066BC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C001CB50 (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B5924 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B80F0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B84A0 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0105450 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01B9354 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        __int64 *a8)
{
  const UNICODE_STRING *v8; // r15
  __int64 v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r13d
  __int64 v13; // rcx
  unsigned int v14; // eax
  void *v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // r15
  char *v18; // rbx
  USHORT v19; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // r13
  int v26; // r9d
  char v27; // cl
  unsigned int v28; // edx
  unsigned __int64 v29; // rax
  int Length; // r8d
  char v31; // [rsp+70h] [rbp-148h]
  int v32; // [rsp+74h] [rbp-144h]
  unsigned int v33; // [rsp+74h] [rbp-144h]
  unsigned int P; // [rsp+80h] [rbp-138h]
  unsigned int v36; // [rsp+8Ch] [rbp-12Ch]
  __int64 v37; // [rsp+90h] [rbp-128h] BYREF
  LONGLONG v38; // [rsp+98h] [rbp-120h] BYREF
  PCUNICODE_STRING ConstantNameB; // [rsp+A0h] [rbp-118h]
  __int64 v40; // [rsp+A8h] [rbp-110h]
  int v41[2]; // [rsp+B0h] [rbp-108h]
  __int64 v42; // [rsp+B8h] [rbp-100h]
  LONGLONG v43; // [rsp+C0h] [rbp-F8h] BYREF
  int v44[2]; // [rsp+C8h] [rbp-F0h]
  LONGLONG v45[2]; // [rsp+D0h] [rbp-E8h] BYREF
  _QWORD v46[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v47[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v48; // [rsp+1E0h] [rbp+28h]

  v8 = a4;
  ConstantNameB = a4;
  *(_QWORD *)v44 = a2;
  v42 = a1;
  v32 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v41 = a2 + 384;
  v36 = 8;
  v31 = 0;
  v11 = *(_QWORD *)(v10 + 96);
  v40 = v11;
  v48 = *(_WORD *)(v11 + 760) & a5;
  v12 = (NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v37) + 7) & 0xFFFFFFF8;
  if ( (v48 & 0x80FF) != 0 )
  {
    v27 = 4;
    v31 = 4;
    if ( !(_BYTE)v48 )
    {
      v28 = *(_DWORD *)(v11 + 4732);
      if ( v28 < 0x10 )
      {
        do
          --v27;
        while ( v28 < 1 << v27 );
        v31 = v27;
      }
    }
    if ( v37 != 0x7FFFFFFFFFFFFFFFLL || NtfsLookupLastNtfsMcbEntry(*(__int64 *)v41, &v38, v45) )
      v12 = (NtfsGetSizeForMappingPairs(v41[0], (__int64)&v37) + 7) & 0xFFFFFFF8;
    v13 = 72LL;
    v36 = 9;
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
  while ( 1 )
  {
    if ( v32 )
    {
      NtfsCleanupAttributeContext(v13, a8);
      memset(a8, 0, 0x58uLL);
    }
    ++v32;
    if ( !a7 && (unsigned __int8)NtfsLookupInFileRecord(a1, v10, v8, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203797, v26, v10 + 8, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C15LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203797LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203797LL);
    }
    v15 = (void *)a8[2];
    if ( v15 )
    {
      CcUnpinData(v15);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, a8[10], (__int64)(a8 + 2), (__int64)(a8 + 1), (__int64)a8);
    NtfsFindInFileRecord(a1, v10, *a8, (int)a8, a3, ConstantNameB, 0, 0LL, 0, 0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v40 + 48),
      (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v40 + 484),
      *(unsigned int *)(v40 + 352),
      a8 + 2);
    v16 = P;
    if ( a8[5] )
    {
      v29 = a8[6];
      if ( a8[1] <= v29 && *a8 >= v29 )
      {
        if ( *(_BYTE *)(v29 + 8) )
        {
          v16 = P + 16;
        }
        else
        {
          if ( ConstantNameB )
            Length = ConstantNameB->Length;
          else
            Length = 2;
          v16 = P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v17 = a8[1];
    if ( *(_DWORD *)(v17 + 28) - *(_DWORD *)(v17 + 24) >= v16 )
      break;
    MakeRoomForAttribute(a1, v10);
    v8 = ConstantNameB;
  }
  v43 = a8[1];
  v33 = *(_DWORD *)a8 - v17;
  memset(v46, 0, 0x48uLL);
  v46[0] = __PAIR64__(P, a3);
  LOBYTE(v46[1]) = 1;
  v18 = (char *)&v46[v36];
  if ( ConstantNameB )
  {
    v19 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v46[1]) = v19 >> 1;
      WORD1(v46[1]) = v36 * 8;
      LOWORD(v18) = ((v19 + 7) & 0xFFF8) + (_WORD)v18;
    }
  }
  WORD2(v46[1]) = v48;
  HIWORD(v46[1]) = *(_WORD *)(v17 + 40);
  if ( HIWORD(v46[1]) > 0xF000u )
    HIWORD(v46[1]) = NtfsScanForFreeInstance(a1, v10, v17);
  LOWORD(v46[4]) = (_WORD)v18 - (unsigned __int16)v46;
  BYTE2(v46[4]) = v31;
  PoolWithTag = v47;
  if ( v12 > 0x40 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
  memset(PoolWithTag, 0, v12);
  v38 = -1LL;
  v46[3] = -1LL;
  v21 = *(_QWORD *)v41;
  if ( NtfsLookupLastNtfsMcbEntry(*(__int64 *)v41, &v38, v45) )
  {
    NtfsBuildMappingPairs(a1, v21, 0LL, &v37, PoolWithTag);
    v22 = v37;
    v46[3] = v37;
    v46[5] = (v37 + 1) << *(_DWORD *)(v40 + 480);
    if ( (v48 & 0x80FF) != 0 )
      v46[8] = *(_QWORD *)(*(_QWORD *)v44 + 456LL);
  }
  else
  {
    v22 = v38;
  }
  NtfsRestartInsertAttribute(v17, v33, (__int64)v46, (const void **)ConstantNameB, PoolWithTag, v12);
  if ( a6 )
    *(_QWORD *)(v17 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v40 + 48),
                             a8[2],
                             5,
                             v17 + v33,
                             HIDWORD(v46[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v40 + 484),
                             v33,
                             0,
                             *(_DWORD *)(v40 + 352));
  if ( PoolWithTag != v47 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1);
  v23 = *(_QWORD *)v44;
  *(_QWORD *)(*(_QWORD *)v44 + 24LL) = v46[5];
  if ( v22 == v38 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 24) )
  {
    NtfsAddAttributeAllocation(a1, v23, (__int64)a8, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 96), v23, (PULONG)(v22 + 1), -1, 0LL);
  NtfsUnloadNtfsMcbRange((_QWORD *)(v23 + 384), v22 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(v23 + 496) & 0x80u) != 0 )
  {
    v43 = (v22 - v38) << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 480LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v43, 0LL, 1);
  }
  return 0;
}
