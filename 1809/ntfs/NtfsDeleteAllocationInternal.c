/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C01094B0
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01B1954 (NtfsDeleteAllocationForward.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeReservedClusters @ 0x1C0012434 (NtfsFreeReservedClusters.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0108C60 (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, ULONG *a3, __int64 a4, int a5)
{
  int v8; // r10d
  char v9; // dl
  __int64 v10; // r14
  char v11; // bl
  const UNICODE_STRING *v12; // r15
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rax
  int v23; // r9d
  int v24; // edx
  int v25; // r9d
  int v26; // r9d
  bool v27; // zf
  signed __int64 v28; // r15
  __int64 v29; // rcx
  SECTION_OBJECT_POINTERS *v30; // rcx
  __int64 i; // r15
  ULONG v32; // ebx
  size_t Size; // [rsp+38h] [rbp-140h]
  __int64 v34; // [rsp+58h] [rbp-120h] BYREF
  char v35; // [rsp+60h] [rbp-118h]
  __int64 v36; // [rsp+68h] [rbp-110h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-108h] BYREF
  __int64 v38; // [rsp+78h] [rbp-100h]
  __int64 v39[12]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v40[19]; // [rsp+E0h] [rbp-98h] BYREF
  PULONG v41; // [rsp+190h] [rbp+18h] BYREF
  char v42; // [rsp+198h] [rbp+20h]

  v41 = a3;
  v38 = *(_QWORD *)(a2 + 176);
  v8 = v38;
  v42 = 0;
  v9 = *(_BYTE *)(v38 + 480);
  v10 = (_QWORD)a3 << v9;
  v36 = (_QWORD)a3 << v9;
  if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
  {
    v30 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 272) + 16LL);
    if ( v30->DataSectionObject )
    {
      FileOffset.QuadPart = (_QWORD)a3 << v9;
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        CcPurgeCacheSection(v30, &FileOffset, 0, 0);
      }
      else
      {
        for ( i = (a4 - (_QWORD)v41 + 1) << v9; i > 0; i -= v32 )
        {
          v32 = i;
          if ( (unsigned __int64)i > 0xFFFFF000 )
            v32 = -4096;
          CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v32, 0);
          FileOffset.QuadPart += v32;
        }
        v10 = v36;
      }
      v8 = v38;
    }
  }
  v11 = a5;
  if ( ((a5 & 2) != 0 || !(unsigned __int8)NtfsDeallocateClusters(a1, v8, a2, v41, a4, a2 + 456))
    && a4 != 0x7FFFFFFFFFFFFFFFLL )
  {
    return;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), (LONGLONG)v41, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  memset(v39, 0, 0x58uLL);
  memset(v40, 0, 0x58uLL);
  v12 = (const UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v41,
          0,
          0LL,
          0,
          (__int64)v39)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70200, v15, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011238LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70200LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70200LL);
  }
  v16 = v11 & 1;
  a5 = v16;
  if ( !v16 )
  {
LABEL_22:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v16 )
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, (_QWORD)v41 << *(_BYTE *)(v38 + 480), 0, 1);
      }
    }
    goto LABEL_82;
  }
  while ( 1 )
  {
    v17 = v39[0];
    v13 = *(_QWORD *)(v39[0] + 24);
    if ( v13 >= (__int64)v41 )
    {
      v18 = *(_QWORD *)(v39[0] + 16);
      if ( v18 <= a4 )
        break;
    }
LABEL_16:
    v19 = *(_DWORD *)(a2 + 240);
    v20 = *(_QWORD *)(a2 + 168);
    if ( v39[5] )
    {
      LODWORD(Size) = 0;
      v21 = NtfsLookupExternalAttribute(a1, v20, v19, v12, 0LL, 0, 0LL, Size, (__int64)v39);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, 0LL, v19, v12, 0LL, 0, 0LL, 0, (__int64)v39);
    }
    if ( !v21 )
      goto LABEL_19;
  }
  if ( v18 >= (__int64)v41 && a4 == 0x7FFFFFFFFFFFFFFFLL && v18 )
  {
    NtfsDeleteAttributeRecord(a1);
    goto LABEL_16;
  }
  if ( a4 <= v13 )
    goto LABEL_19;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v34 = (__int64)v41 - 1;
    NtfsDeleteAttributeAllocation(a1, a2, v14, &v34, v39, 1);
    v42 = 1;
    v35 = 1;
    goto LABEL_16;
  }
  v36 = v13 - v18 + 1;
  v34 = v18;
  NtfsCleanupAttributeContext(v36, v40);
  memset(v40, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v40)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70315, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112ABLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70315LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70315LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v40, &v34, (char **)&v36, 0);
  v41 = (PULONG)(v34 + v36);
  if ( v34 + v36 <= a4 )
  {
    NtfsCleanupAttributeContext(v13, v39);
    memset(v39, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v39)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70342, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112C6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70342LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70342LL);
    }
    v12 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_16;
  }
  v12 = (const UNICODE_STRING *)(a2 + 248);
LABEL_19:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v42 )
      goto LABEL_21;
    *(_QWORD *)(a2 + 24) = v10;
    if ( *(_QWORD *)(a2 + 40) > v10 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 70476LL);
      v24 = *(_DWORD *)(a2 + 184);
      if ( (v24 & 0x20000) == 0 )
      {
LABEL_38:
        *(_QWORD *)(a2 + 40) = v10;
        goto LABEL_39;
      }
      v13 = *(_QWORD *)(a2 + 448);
      if ( v13 < v10 )
      {
        v27 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_78;
      }
      if ( *(_QWORD *)(a2 + 40) <= v10 )
        goto LABEL_38;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v28 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 < v13 )
        {
          if ( (v24 & 0x200) != 0 && v13 != v28 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70476LL);
          *(_QWORD *)(a2 + 448) = v28;
        }
        goto LABEL_38;
      }
      if ( (v24 & 0x200) != 0 )
      {
        v27 = v13 == v10;
LABEL_78:
        if ( !v27 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70476LL);
      }
      *(_QWORD *)(a2 + 448) = v10;
      goto LABEL_38;
    }
LABEL_39:
    if ( *(_QWORD *)(a2 + 32) > v10 )
      *(_QWORD *)(a2 + 32) = v10;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v16 = a5;
      if ( v10 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v10;
      goto LABEL_22;
    }
LABEL_21:
    v16 = a5;
    goto LABEL_22;
  }
  v13 = *(_QWORD *)(v17 + 24);
  v34 = v13;
  if ( v13 >= (__int64)v41 )
  {
    v22 = *(_QWORD *)(v17 + 16);
    v36 = v13 - v22 + 1;
    v34 = v22;
    NtfsCleanupAttributeContext(v36, v39);
    memset(v39, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v12,
            0LL,
            0,
            0LL,
            0,
            (__int64)v39)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70425, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011319LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70425LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70425LL);
    }
    NtfsAddAttributeAllocation(a1, a2, v39, &v34, (char **)&v36, 0);
    goto LABEL_21;
  }
LABEL_82:
  NtfsCleanupAttributeContext(v13, v39);
  NtfsCleanupAttributeContext(v29, v40);
}
