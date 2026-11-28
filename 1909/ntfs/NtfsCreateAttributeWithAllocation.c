/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C00C129C
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00C0C54 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002FF0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C000D03C (NtfsConditionallyUpdateQuota.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsRestartInsertAttribute @ 0x1C00C192C (NtfsRestartInsertAttribute.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00E0460 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00E0620 (NtfsFindInFileRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F21D0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F2570 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013C210 (NtfsRestartRemoveAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 *     NtfsScanForFreeInstance @ 0x1C01CBF74 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v32; // r9
  char v33; // [rsp+70h] [rbp-148h]
  int v34; // [rsp+74h] [rbp-144h]
  unsigned int v35; // [rsp+74h] [rbp-144h]
  unsigned int P; // [rsp+80h] [rbp-138h]
  __int64 v38; // [rsp+88h] [rbp-130h] BYREF
  __int16 v39; // [rsp+90h] [rbp-128h]
  unsigned int v40; // [rsp+94h] [rbp-124h]
  PCUNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-120h]
  LONGLONG v42; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-110h]
  __int64 v44; // [rsp+B0h] [rbp-108h]
  __int64 v45; // [rsp+B8h] [rbp-100h]
  LONGLONG v46; // [rsp+C0h] [rbp-F8h] BYREF
  LONGLONG v47; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-E8h]
  _QWORD v49[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v50[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v51; // [rsp+1E0h] [rbp+28h]

  ConstantNameB = a4;
  v8 = a2;
  v44 = a2;
  v45 = a1;
  v34 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  v48 = a2 + 384;
  v40 = 64;
  v33 = 0;
  v11 = *(_QWORD *)(v10 + 96);
  v43 = v11;
  v51 = *(_WORD *)(v11 + 768) & a5;
  v12 = (NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v38) + 7) & 0xFFFFFFF8;
  v39 = v51 & 0x80FF;
  if ( (v51 & 0x80FF) != 0 )
  {
    v27 = 4;
    v33 = 4;
    if ( !(_BYTE)v51 )
    {
      v28 = *(_DWORD *)(v11 + 4748);
      if ( v28 < 0x10 )
      {
        do
          --v27;
        while ( v28 < 1 << v27 );
        v33 = v27;
      }
    }
    if ( v38 != 0x7FFFFFFFFFFFFFFFLL || NtfsLookupLastNtfsMcbEntry(v8 + 384, &v42, &v47) )
      v12 = (NtfsGetSizeForMappingPairs((int)v8 + 384, (__int64)&v38) + 7) & 0xFFFFFFF8;
    v13 = 72;
    v40 = 72;
  }
  else
  {
    v13 = v40;
  }
  v14 = ConstantNameB;
  if ( ConstantNameB )
    v15 = (ConstantNameB->Length + 7) & 0xFFFFFFF8;
  else
    v15 = 0;
  P = v13 + v15 + v12;
  while ( 1 )
  {
    if ( v34 )
    {
      NtfsCleanupAttributeContext(v14, a8);
      memset(a8, 0, 0x58uLL);
      v14 = ConstantNameB;
    }
    ++v34;
    if ( !a7 && (unsigned __int8)NtfsLookupInFileRecord(a1, v10, v14, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203828, v26, v10 + 8, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C34LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203828LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203828LL);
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
      *(_QWORD *)(v43 + 48),
      (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v43 + 492),
      *(unsigned int *)(v43 + 360),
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
    MakeRoomForAttribute(a1, v10, v17, (__int64)a8);
    v14 = ConstantNameB;
  }
  v46 = a8[1];
  v35 = *(_DWORD *)a8 - v18;
  memset(v49, 0, 0x48uLL);
  v49[0] = __PAIR64__(P, a3);
  LOBYTE(v49[1]) = 1;
  v19 = (char *)&v49[v40 / 8];
  if ( ConstantNameB )
  {
    v20 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v49[1]) = v20 >> 1;
      WORD1(v49[1]) = v40;
      LOWORD(v19) = ((v20 + 7) & 0xFFF8) + (_WORD)v19;
    }
  }
  WORD2(v49[1]) = v51;
  HIWORD(v49[1]) = *(_WORD *)(v18 + 40);
  if ( HIWORD(v49[1]) > 0xF000u )
    HIWORD(v49[1]) = NtfsScanForFreeInstance(a1, v10, v18);
  LOWORD(v49[4]) = (_WORD)v19 - (unsigned __int16)v49;
  BYTE2(v49[4]) = v33;
  PoolWithTag = v50;
  if ( v12 > 0x40 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
  memset(PoolWithTag, 0, v12);
  v42 = -1LL;
  v49[3] = -1LL;
  if ( NtfsLookupLastNtfsMcbEntry(v8 + 384, &v42, &v47) )
  {
    NtfsBuildMappingPairs(a1, v48, 0LL, &v38, PoolWithTag);
    v49[3] = v38;
    v49[5] = (v38 + 1) << *(_DWORD *)(v43 + 488);
    v8 = v44;
    if ( v39 )
      v49[8] = *(_QWORD *)(v44 + 456);
  }
  else
  {
    v38 = v42;
  }
  NtfsRestartInsertAttribute(v18, v35, v49, ConstantNameB, PoolWithTag, v12);
  if ( a6 )
    *(_QWORD *)(v18 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v43 + 48),
                             a8[2],
                             5,
                             v35 + v18,
                             HIDWORD(v49[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v43 + 492),
                             v35,
                             0,
                             *(_DWORD *)(v43 + 360));
  if ( PoolWithTag != v50 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v10, *(_QWORD *)(v10 + 8), a8);
  v22 = v49[5];
  v23 = *(_DWORD *)(v8 + 184);
  if ( (v23 & 0x20000) != 0 && *(_QWORD *)(v8 + 24) > v49[5] && *(_QWORD *)(v8 + 448) > v49[5] )
  {
    if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 204147LL);
    *(_QWORD *)(v8 + 448) = v22;
  }
  *(_QWORD *)(v8 + 24) = v22;
  v24 = v38;
  if ( v38 == v42 )
    return 1LL;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 28) )
  {
    NtfsAddAttributeAllocation(a1, v44, a8, 0LL, 0);
    return 1LL;
  }
  v31 = v44;
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 96), v44, v38 + 1, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  LOBYTE(v32) = 1;
  NtfsUnloadNtfsMcbRange((_QWORD *)(v31 + 384), v24 + 1, 0x7FFFFFFFFFFFFFFFLL, v32, 0);
  if ( (*(_DWORD *)(v31 + 496) & 0x80u) != 0 )
  {
    v46 = (v24 - v42) << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v46, 0LL, 1);
  }
  return 0LL;
}
