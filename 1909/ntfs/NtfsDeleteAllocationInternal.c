/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C00BF414
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00B0BFC (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeReservedClusters @ 0x1C001373C (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qq @ 0x1C003FFFC (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C004004C (WPP_SF_qqD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0145880 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, LONGLONG a4, int a5)
{
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // eax
  char v12; // dl
  __int64 v13; // rsi
  char v14; // r14
  const UNICODE_STRING *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r9d
  int v19; // r14d
  __int64 v20; // r14
  __int64 v21; // rax
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // rax
  int v25; // r9d
  int v26; // eax
  int v27; // edx
  int v28; // r9d
  int v29; // r9d
  bool v30; // zf
  signed __int64 v31; // r15
  __int64 v32; // rcx
  SECTION_OBJECT_POINTERS *v33; // rcx
  __int64 i; // r14
  ULONG v35; // r12d
  char v37[8]; // [rsp+28h] [rbp-150h]
  int v38; // [rsp+28h] [rbp-150h]
  size_t Size; // [rsp+38h] [rbp-140h]
  __int64 v40; // [rsp+58h] [rbp-120h] BYREF
  char v41; // [rsp+60h] [rbp-118h]
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp-110h] BYREF
  __int64 v43; // [rsp+70h] [rbp-108h]
  __int64 v44; // [rsp+78h] [rbp-100h] BYREF
  __int64 v45[12]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v46[152]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v47; // [rsp+190h] [rbp+18h] BYREF
  char v48; // [rsp+198h] [rbp+20h]

  v47 = a3;
  memset(v45, 0, 0x58uLL);
  memset(v46, 0, 0x58uLL);
  v10 = *(_QWORD *)(a2 + 176);
  v43 = v10;
  LOBYTE(v11) = 0;
  v48 = 0;
  v12 = *(_BYTE *)(v10 + 488);
  v13 = a3 << v12;
  v44 = v13;
  if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
  {
    v33 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 272) + 16LL);
    if ( v33->DataSectionObject )
    {
      FileOffset.QuadPart = v13;
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        LOBYTE(v11) = CcPurgeCacheSection(v33, &FileOffset, 0, 0);
        if ( !(_BYTE)v11 && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          v11 = *((_DWORD *)WPP_GLOBAL_Control + 11);
          if ( (v11 & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LOBYTE(v11) = WPP_SF_qq(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xEu,
                            (__int64)&WPP_cdfee2bd27cc37fa014c428d478f4d97_Traceguids,
                            a2,
                            FileOffset.QuadPart);
          }
        }
        v10 = v43;
      }
      else
      {
        for ( i = (a4 - v47 + 1) << v12; i > 0; i -= v35 )
        {
          v35 = i;
          if ( (unsigned __int64)i > 0xFFFFF000 )
            v35 = -4096;
          if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v35, 0)
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            *(_DWORD *)v37 = v35;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_cdfee2bd27cc37fa014c428d478f4d97_Traceguids,
              a2,
              FileOffset.QuadPart,
              *(_QWORD *)v37);
          }
          LOBYTE(v11) = v35;
          FileOffset.QuadPart += v35;
        }
        v13 = v44;
        v10 = v43;
      }
    }
  }
  v14 = a5;
  if ( (a5 & 2) != 0 || (LOBYTE(v11) = NtfsDeallocateClusters(a1, v10, a2, v47, a4, (ULONG *)(a2 + 456)), !(_BYTE)v11) )
  {
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
      return v11;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    LOBYTE(v9) = 1;
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v47, 0x7FFFFFFFFFFFFFFFLL, v9, 0);
  }
  memset(v45, 0, 0x58uLL);
  v15 = (const UNICODE_STRING *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)&v47,
                           0,
                           0LL,
                           0,
                           (__int64)v45)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70250, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001126ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70250LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70250LL);
  }
  v19 = v14 & 1;
  a5 = v19;
  if ( !v19 )
  {
LABEL_20:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v19 )
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) && (*(_DWORD *)(a2 + 496) & 1) == 0 )
        NtfsFreeReservedClusters(a1, a2, v47 << *(_BYTE *)(v43 + 488), 0, 1);
    }
    goto LABEL_89;
  }
  while ( 1 )
  {
    v20 = v45[0];
    v16 = *(_QWORD *)(v45[0] + 24);
    if ( v16 >= v47 )
    {
      v21 = *(_QWORD *)(v45[0] + 16);
      if ( v21 <= a4 )
        break;
    }
LABEL_14:
    v22 = *(_QWORD *)(a2 + 168);
    if ( v45[5] )
    {
      LODWORD(Size) = 0;
      v23 = NtfsLookupExternalAttribute(a1, v22, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, Size, (__int64)v45);
    }
    else
    {
      v23 = NtfsLookupInFileRecord(a1, v22, v15, 0LL, 0, 0LL, 0, (__int64)v45);
    }
    if ( !v23 )
      goto LABEL_17;
  }
  if ( v21 >= v47 && a4 == 0x7FFFFFFFFFFFFFFFLL && v21 )
  {
    NtfsDeleteAttributeRecord(a1);
    goto LABEL_14;
  }
  if ( a4 <= v16 )
    goto LABEL_17;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v40 = v47 - 1;
    LOBYTE(v38) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, v17, &v40, v45, v38);
    v48 = 1;
    v41 = 1;
    goto LABEL_14;
  }
  v44 = v16 - v21 + 1;
  v40 = v21;
  NtfsCleanupAttributeContext(v44, v46);
  memset(v46, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v46)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70365, v28, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112DDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70365LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70365LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v46, (__int64)&v44, 0);
  v47 = v40 + v44;
  if ( v40 + v44 <= a4 )
  {
    NtfsCleanupAttributeContext(v16, v45);
    memset(v45, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v45)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70392, v29, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112F8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70392LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70392LL);
    }
    v15 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_14;
  }
  v15 = (const UNICODE_STRING *)(a2 + 248);
LABEL_17:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v48 )
      goto LABEL_19;
    v26 = *(_DWORD *)(a2 + 184);
    if ( (v26 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v13 && *(_QWORD *)(a2 + 448) > v13 )
    {
      if ( (v26 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70523LL);
      *(_QWORD *)(a2 + 448) = v13;
    }
    *(_QWORD *)(a2 + 24) = v13;
    if ( *(_QWORD *)(a2 + 40) > v13 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 70526LL);
      v27 = *(_DWORD *)(a2 + 184);
      if ( (v27 & 0x20000) == 0 )
      {
LABEL_39:
        *(_QWORD *)(a2 + 40) = v13;
        goto LABEL_40;
      }
      v16 = *(_QWORD *)(a2 + 448);
      if ( v16 < v13 )
      {
        v30 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_85;
      }
      if ( *(_QWORD *)(a2 + 40) <= v13 )
        goto LABEL_39;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v31 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v31 < v16 )
        {
          if ( (v27 & 0x200) != 0 && v16 != v31 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70526LL);
          *(_QWORD *)(a2 + 448) = v31;
        }
        goto LABEL_39;
      }
      if ( (v27 & 0x200) != 0 )
      {
        v30 = v16 == v13;
LABEL_85:
        if ( !v30 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70526LL);
      }
      *(_QWORD *)(a2 + 448) = v13;
      goto LABEL_39;
    }
LABEL_40:
    if ( *(_QWORD *)(a2 + 32) > v13 )
      *(_QWORD *)(a2 + 32) = v13;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v19 = a5;
      if ( v13 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v13;
      goto LABEL_20;
    }
LABEL_19:
    v19 = a5;
    goto LABEL_20;
  }
  v16 = *(_QWORD *)(v20 + 24);
  v40 = v16;
  if ( v16 >= v47 )
  {
    v24 = *(_QWORD *)(v20 + 16);
    v44 = v16 - v24 + 1;
    v40 = v24;
    NtfsCleanupAttributeContext(v44, v45);
    memset(v45, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 168), v15, 0LL, 0, 0LL, 0, (__int64)v45)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70475, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001134BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70475LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70475LL);
    }
    NtfsAddAttributeAllocation(a1, a2, v45, (__int64)&v44, 0);
    goto LABEL_19;
  }
LABEL_89:
  NtfsCleanupAttributeContext(v16, v45);
  LOBYTE(v11) = NtfsCleanupAttributeContext(v32, v46);
  return v11;
}
