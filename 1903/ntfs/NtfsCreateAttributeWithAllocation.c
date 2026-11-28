/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C00B8724
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00B80DC (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0004848 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C00151CC (NtfsConditionallyUpdateQuota.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B7F70 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BAC60 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BB000 (NtfsBuildMappingPairs.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C01055B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C0105770 (NtfsFindInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0126360 (NtfsRestartRemoveAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C014986C (NtfsAddToAttributeList.c)
 *     MakeRoomForAttribute @ 0x1C0156EF4 (MakeRoomForAttribute.c)
 *     NtfsScanForFreeInstance @ 0x1C01CCE34 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        __int64 *a8)
{
  __int64 v8; // rdi
  __int64 v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r15d
  int v13; // edx
  const UNICODE_STRING *v14; // rcx
  unsigned int v15; // eax
  void *v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // r13
  char *v19; // rbx
  USHORT v20; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rdi
  int v26; // r9d
  char v27; // cl
  unsigned int v28; // edx
  unsigned __int64 v29; // rax
  int Length; // r8d
  __int64 v31; // r15
  char v32; // [rsp+70h] [rbp-148h]
  int v33; // [rsp+74h] [rbp-144h]
  unsigned int v34; // [rsp+74h] [rbp-144h]
  unsigned int P; // [rsp+80h] [rbp-138h]
  __int64 v37; // [rsp+88h] [rbp-130h] BYREF
  __int16 v38; // [rsp+90h] [rbp-128h]
  unsigned int v39; // [rsp+94h] [rbp-124h]
  PCUNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-120h]
  LONGLONG v41; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-110h]
  __int64 v43; // [rsp+B0h] [rbp-108h]
  __int64 v44; // [rsp+B8h] [rbp-100h]
  LONGLONG v45; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v46; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-E8h]
  _QWORD v48[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v49[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v50; // [rsp+1E0h] [rbp+28h]

  ConstantNameB = a4;
  v8 = a2;
  v43 = a2;
  v44 = a1;
  v33 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  v47 = a2 + 384;
  v39 = 64;
  v32 = 0;
  v11 = *(_QWORD *)(v10 + 96);
  v42 = v11;
  v50 = *(_WORD *)(v11 + 768) & a5;
  v12 = (NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v37) + 7) & 0xFFFFFFF8;
  v38 = v50 & 0x80FF;
  if ( (v50 & 0x80FF) != 0 )
  {
    v27 = 4;
    v32 = 4;
    if ( !(_BYTE)v50 )
    {
      v28 = *(_DWORD *)(v11 + 4748);
      if ( v28 < 0x10 )
      {
        do
          --v27;
        while ( v28 < 1 << v27 );
        v32 = v27;
      }
    }
    if ( v37 != 0x7FFFFFFFFFFFFFFFLL || NtfsLookupLastNtfsMcbEntry(v8 + 384, &v41, &v46) )
      v12 = (NtfsGetSizeForMappingPairs((int)v8 + 384, (__int64)&v37) + 7) & 0xFFFFFFF8;
    v13 = 72;
    v39 = 72;
  }
  else
  {
    v13 = v39;
  }
  v14 = ConstantNameB;
  if ( ConstantNameB )
    v15 = (ConstantNameB->Length + 7) & 0xFFFFFFF8;
  else
    v15 = 0;
  P = v13 + v15 + v12;
  while ( 1 )
  {
    if ( v33 )
    {
      NtfsCleanupAttributeContext(v14, a8);
      memset(a8, 0, 0x58uLL);
      v14 = ConstantNameB;
    }
    ++v33;
    if ( !a7 && (unsigned __int8)NtfsLookupInFileRecord(a1, v10, v14, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203821, v26, v10 + 8, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C2DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203821LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203821LL);
    }
    v16 = (void *)a8[2];
    if ( v16 )
    {
      CcUnpinData(v16);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, a8[10], (__int64)(a8 + 2), (__int64)(a8 + 1), (__int64)a8);
    NtfsFindInFileRecord(a1, v10, *a8, (int)a8, a3, ConstantNameB, 0, 0LL, 0, 0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v42 + 48),
      (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v42 + 492),
      *(unsigned int *)(v42 + 360),
      a8 + 2);
    v17 = P;
    if ( a8[5] )
    {
      v29 = a8[6];
      if ( a8[1] <= v29 && *a8 >= v29 )
      {
        if ( *(_BYTE *)(v29 + 8) )
        {
          v17 = P + 16;
        }
        else
        {
          if ( ConstantNameB )
            Length = ConstantNameB->Length;
          else
            Length = 2;
          v17 = P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v18 = a8[1];
    if ( *(_DWORD *)(v18 + 28) - *(_DWORD *)(v18 + 24) >= v17 )
      break;
    MakeRoomForAttribute(a1, v10, v17);
    v14 = ConstantNameB;
  }
  v45 = a8[1];
  v34 = *(_DWORD *)a8 - v18;
  memset(v48, 0, 0x48uLL);
  v48[0] = __PAIR64__(P, a3);
  LOBYTE(v48[1]) = 1;
  v19 = (char *)&v48[v39 / 8];
  if ( ConstantNameB )
  {
    v20 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v48[1]) = v20 >> 1;
      WORD1(v48[1]) = v39;
      LOWORD(v19) = ((v20 + 7) & 0xFFF8) + (_WORD)v19;
    }
  }
  WORD2(v48[1]) = v50;
  HIWORD(v48[1]) = *(_WORD *)(v18 + 40);
  if ( HIWORD(v48[1]) > 0xF000u )
    HIWORD(v48[1]) = NtfsScanForFreeInstance(a1, v10, v18);
  LOWORD(v48[4]) = (_WORD)v19 - (unsigned __int16)v48;
  BYTE2(v48[4]) = v32;
  PoolWithTag = v49;
  if ( v12 > 0x40 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
  memset(PoolWithTag, 0, v12);
  v41 = -1LL;
  v48[3] = -1LL;
  if ( NtfsLookupLastNtfsMcbEntry(v8 + 384, &v41, &v46) )
  {
    NtfsBuildMappingPairs(a1, v47, 0LL, &v37, PoolWithTag);
    v48[3] = v37;
    v48[5] = (v37 + 1) << *(_DWORD *)(v42 + 488);
    v8 = v43;
    if ( v38 )
      v48[8] = *(_QWORD *)(v43 + 456);
  }
  else
  {
    v37 = v41;
  }
  NtfsRestartInsertAttribute(v18, v34, (__int64)v48, (const void **)ConstantNameB, PoolWithTag, v12);
  if ( a6 )
    *(_QWORD *)(v18 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v42 + 48),
                             a8[2],
                             5,
                             v34 + v18,
                             HIDWORD(v48[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v42 + 492),
                             v34,
                             0,
                             *(_DWORD *)(v42 + 360));
  if ( PoolWithTag != v49 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v10, *(_QWORD *)(v10 + 8), a8);
  v22 = v48[5];
  v23 = *(_DWORD *)(v8 + 184);
  if ( (v23 & 0x20000) != 0 && *(_QWORD *)(v8 + 24) > v48[5] && *(_QWORD *)(v8 + 448) > v48[5] )
  {
    if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 204140LL);
    *(_QWORD *)(v8 + 448) = v22;
  }
  *(_QWORD *)(v8 + 24) = v22;
  v24 = v37;
  if ( v37 == v41 )
    return 1LL;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 24) )
  {
    NtfsAddAttributeAllocation(a1, v43, (__int64)a8, 0LL, 0);
    return 1LL;
  }
  v31 = v43;
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 96), 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsUnloadNtfsMcbRange((_QWORD *)(v31 + 384), v24 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(v31 + 496) & 0x80u) != 0 )
  {
    v45 = (v24 - v41) << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v45, 0LL, 1);
  }
  return 0LL;
}
