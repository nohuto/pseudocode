/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C00B6A94
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00B07F4 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeReservedClusters @ 0x1C001BC70 (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0040610 (WPP_SF_qqD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B61D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, int a5)
{
  __int64 v9; // r10
  int v10; // eax
  char v11; // dl
  LARGE_INTEGER v12; // rsi
  char v13; // r14
  const UNICODE_STRING *v14; // r15
  LONGLONG v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  int v18; // r14d
  __int64 v19; // r14
  LONGLONG v20; // rax
  __int64 v21; // rdx
  char v22; // al
  LONGLONG v23; // rax
  int v24; // r9d
  int v25; // eax
  int v26; // edx
  int v27; // r9d
  int v28; // r9d
  bool v29; // zf
  signed __int64 v30; // r15
  __int64 v31; // rcx
  SECTION_OBJECT_POINTERS *v32; // rcx
  LONGLONG i; // r14
  ULONG v34; // r12d
  char v36[8]; // [rsp+28h] [rbp-150h]
  size_t Size; // [rsp+38h] [rbp-140h]
  LONGLONG v38; // [rsp+58h] [rbp-120h] BYREF
  char v39; // [rsp+60h] [rbp-118h]
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp-110h] BYREF
  __int64 v41; // [rsp+70h] [rbp-108h]
  __int64 QuadPart; // [rsp+78h] [rbp-100h] BYREF
  __int64 v43[12]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v44[152]; // [rsp+E0h] [rbp-98h] BYREF
  LONGLONG v45; // [rsp+190h] [rbp+18h] BYREF
  char v46; // [rsp+198h] [rbp+20h]

  v45 = a3;
  memset(v43, 0, 0x58uLL);
  memset(v44, 0, 0x58uLL);
  v9 = *(_QWORD *)(a2 + 176);
  v41 = v9;
  LOBYTE(v10) = 0;
  v46 = 0;
  v11 = *(_BYTE *)(v9 + 488);
  v12.QuadPart = a3 << v11;
  QuadPart = v12.QuadPart;
  if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
  {
    v32 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 272) + 16LL);
    if ( v32->DataSectionObject )
    {
      FileOffset = v12;
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        LOBYTE(v10) = CcPurgeCacheSection(v32, &FileOffset, 0, 0);
        if ( !(_BYTE)v10 && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          v10 = *((_DWORD *)WPP_GLOBAL_Control + 11);
          if ( (v10 & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LOBYTE(v10) = WPP_SF_qq(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xEu,
                            (__int64)&WPP_cdfee2bd27cc37fa014c428d478f4d97_Traceguids,
                            a2,
                            FileOffset.QuadPart);
          }
        }
        LODWORD(v9) = v41;
      }
      else
      {
        for ( i = (a4 - v45 + 1) << v11; i > 0; i -= v34 )
        {
          v34 = i;
          if ( (unsigned __int64)i > 0xFFFFF000 )
            v34 = -4096;
          if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v34, 0)
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            *(_DWORD *)v36 = v34;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_cdfee2bd27cc37fa014c428d478f4d97_Traceguids,
              a2,
              FileOffset.QuadPart,
              *(_QWORD *)v36);
          }
          LOBYTE(v10) = v34;
          FileOffset.QuadPart += v34;
        }
        v12.QuadPart = QuadPart;
        LODWORD(v9) = v41;
      }
    }
  }
  v13 = a5;
  if ( (a5 & 2) != 0 || (LOBYTE(v10) = NtfsDeallocateClusters(a1, v9, a4, a2 + 456), !(_BYTE)v10) )
  {
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
      return v10;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v45, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  memset(v43, 0, 0x58uLL);
  v14 = (const UNICODE_STRING *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)&v45,
                           0,
                           0LL,
                           0,
                           (__int64)v43)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70250, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001126ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70250LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70250LL);
  }
  v18 = v13 & 1;
  a5 = v18;
  if ( !v18 )
  {
LABEL_20:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v18 )
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) && (*(_DWORD *)(a2 + 496) & 1) == 0 )
        NtfsFreeReservedClusters(a1, a2, v45 << *(_BYTE *)(v41 + 488), 0, 1);
    }
    goto LABEL_89;
  }
  while ( 1 )
  {
    v19 = v43[0];
    v15 = *(_QWORD *)(v43[0] + 24);
    if ( v15 >= v45 )
    {
      v20 = *(_QWORD *)(v43[0] + 16);
      if ( v20 <= a4 )
        break;
    }
LABEL_14:
    v21 = *(_QWORD *)(a2 + 168);
    if ( v43[5] )
    {
      LODWORD(Size) = 0;
      v22 = NtfsLookupExternalAttribute(a1, v21, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, Size, (__int64)v43);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, v21, v14, 0LL, 0, 0LL, 0, (__int64)v43);
    }
    if ( !v22 )
      goto LABEL_17;
  }
  if ( v20 >= v45 && a4 == 0x7FFFFFFFFFFFFFFFLL && v20 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3LL, v43);
    goto LABEL_14;
  }
  if ( a4 <= v15 )
    goto LABEL_17;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v38 = v45 - 1;
    NtfsDeleteAttributeAllocation(a1, a2, v16, (__int64)&v38, v43, 1);
    v46 = 1;
    v39 = 1;
    goto LABEL_14;
  }
  QuadPart = v15 - v20 + 1;
  v38 = v20;
  NtfsCleanupAttributeContext(QuadPart, v44);
  memset(v44, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v44)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70365, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112DDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70365LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70365LL);
  }
  NtfsAddAttributeAllocation(a1, a2, (__int64)v44, (__int64)&QuadPart, 0);
  v45 = v38 + QuadPart;
  if ( v38 + QuadPart <= a4 )
  {
    NtfsCleanupAttributeContext(v15, v43);
    memset(v43, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v43)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70392, v28, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112F8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70392LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70392LL);
    }
    v14 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_14;
  }
  v14 = (const UNICODE_STRING *)(a2 + 248);
LABEL_17:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v46 )
      goto LABEL_19;
    v25 = *(_DWORD *)(a2 + 184);
    if ( (v25 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12.QuadPart && *(_QWORD *)(a2 + 448) > v12.QuadPart )
    {
      if ( (v25 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70523LL);
      *(LARGE_INTEGER *)(a2 + 448) = v12;
    }
    *(LARGE_INTEGER *)(a2 + 24) = v12;
    if ( *(_QWORD *)(a2 + 40) > v12.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 70526LL);
      v26 = *(_DWORD *)(a2 + 184);
      if ( (v26 & 0x20000) == 0 )
      {
LABEL_39:
        *(LARGE_INTEGER *)(a2 + 40) = v12;
        goto LABEL_40;
      }
      v15 = *(_QWORD *)(a2 + 448);
      if ( v15 < v12.QuadPart )
      {
        v29 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_85;
      }
      if ( *(_QWORD *)(a2 + 40) <= v12.QuadPart )
        goto LABEL_39;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v12.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v30 = (v12.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v30 < v15 )
        {
          if ( (v26 & 0x200) != 0 && v15 != v30 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70526LL);
          *(_QWORD *)(a2 + 448) = v30;
        }
        goto LABEL_39;
      }
      if ( (v26 & 0x200) != 0 )
      {
        v29 = v15 == v12.QuadPart;
LABEL_85:
        if ( !v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70526LL);
      }
      *(LARGE_INTEGER *)(a2 + 448) = v12;
      goto LABEL_39;
    }
LABEL_40:
    if ( *(_QWORD *)(a2 + 32) > v12.QuadPart )
      *(LARGE_INTEGER *)(a2 + 32) = v12;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v18 = a5;
      if ( v12.QuadPart < *(_QWORD *)(a2 + 448) )
        *(LARGE_INTEGER *)(a2 + 448) = v12;
      goto LABEL_20;
    }
LABEL_19:
    v18 = a5;
    goto LABEL_20;
  }
  v15 = *(_QWORD *)(v19 + 24);
  v38 = v15;
  if ( v15 >= v45 )
  {
    v23 = *(_QWORD *)(v19 + 16);
    QuadPart = v15 - v23 + 1;
    v38 = v23;
    NtfsCleanupAttributeContext(QuadPart, v43);
    memset(v43, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 168), v14, 0LL, 0, 0LL, 0, (__int64)v43)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70475, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001134BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70475LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70475LL);
    }
    NtfsAddAttributeAllocation(a1, a2, (__int64)v43, (__int64)&QuadPart, 0);
    goto LABEL_19;
  }
LABEL_89:
  NtfsCleanupAttributeContext(v15, v43);
  LOBYTE(v10) = NtfsCleanupAttributeContext(v31, v44);
  return v10;
}
