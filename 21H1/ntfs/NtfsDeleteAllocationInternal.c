/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C0139DA4
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EBD30 (NtfsDeleteAllocationForward.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 * Callees:
 *     NtfsFreeReservedClusters @ 0x1C0008BC0 (NtfsFreeReservedClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DBA0 (NtfsUnloadNtfsMcbRange.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qq @ 0x1C0042C78 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0042CC8 (WPP_SF_qqD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0158C28 (NtfsDeleteAttributeAllocation.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, int a5)
{
  char v9; // cl
  LONGLONG v10; // rsi
  char v11; // r14
  const UNICODE_STRING *v12; // r13
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  int v16; // r14d
  __int64 v17; // r14
  LONGLONG v18; // rax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rax
  int v23; // r9d
  int v24; // r9d
  int v25; // r9d
  int v26; // edx
  signed __int64 v27; // r8
  signed __int64 v28; // r9
  __int64 v29; // rcx
  LONGLONG i; // r14
  unsigned int v31; // r13d
  __int64 v32; // [rsp+28h] [rbp-160h]
  int v33; // [rsp+28h] [rbp-160h]
  size_t v34; // [rsp+38h] [rbp-150h]
  __int64 v35; // [rsp+58h] [rbp-130h] BYREF
  char v36; // [rsp+60h] [rbp-128h]
  LONGLONG v37; // [rsp+68h] [rbp-120h] BYREF
  __int64 v38; // [rsp+70h] [rbp-118h]
  signed __int64 v39; // [rsp+78h] [rbp-110h] BYREF
  LONGLONG v40; // [rsp+80h] [rbp-108h]
  __int64 v41[12]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v42[19]; // [rsp+F0h] [rbp-98h] BYREF
  LONGLONG v43; // [rsp+1A0h] [rbp+18h] BYREF
  char v44; // [rsp+1A8h] [rbp+20h]

  v43 = a3;
  memset(v41, 0, 0x58uLL);
  memset(v42, 0, 0x58uLL);
  v39 = 0LL;
  v35 = 0LL;
  v38 = *(_QWORD *)(a2 + 176);
  v44 = 0;
  v9 = *(_BYTE *)(v38 + 488);
  v10 = a3 << v9;
  v40 = v10;
  if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    v37 = v10;
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v37, 0LL, 0)
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_37cc071c6459309f17f71b4649f8188a_Traceguids,
          a2,
          v37);
      }
    }
    else
    {
      for ( i = (a4 - v43 + 1) << v9; i > 0; i -= v31 )
      {
        v31 = i;
        if ( (unsigned __int64)i > 0xFFFFF000 )
          v31 = -4096;
        if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v37, v31, 0)
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(v32) = v31;
          WPP_SF_qqD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_37cc071c6459309f17f71b4649f8188a_Traceguids,
            a2,
            v37,
            v32);
        }
        v37 += v31;
      }
      v10 = v40;
    }
  }
  v11 = a5;
  if ( ((a5 & 2) != 0 || !(unsigned __int8)NtfsDeallocateClusters(a1, a4, a2 + 456)) && a4 != 0x7FFFFFFFFFFFFFFFLL )
    return;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v43, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  v12 = (const UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          &v43,
          0,
          0LL,
          0,
          (__int64)v41)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70220, v15, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001124CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70220LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70220LL);
  }
  v16 = v11 & 1;
  a5 = v16;
  if ( !v16 )
  {
LABEL_8:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v16 )
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, v43 << *(_BYTE *)(v38 + 488), 0, 1);
      }
    }
    goto LABEL_76;
  }
  while ( 1 )
  {
    v17 = v41[0];
    v13 = *(_QWORD *)(v41[0] + 24);
    if ( v13 >= v43 )
    {
      v18 = *(_QWORD *)(v41[0] + 16);
      if ( v18 <= a4 )
        break;
    }
LABEL_22:
    v19 = *(_DWORD *)(a2 + 240);
    v20 = *(_QWORD *)(a2 + 168);
    if ( v41[5] )
    {
      LODWORD(v34) = 0;
      v21 = NtfsLookupExternalAttribute(a1, v20, v19, v12, 0LL, 0, 0LL, v34, (__int64)v41);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, 0LL, v19, v12, 0LL, 0, 0LL, 0, (__int64)v41);
    }
    if ( !v21 )
      goto LABEL_25;
  }
  if ( v18 >= v43 && a4 == 0x7FFFFFFFFFFFFFFFLL && v18 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (__int64)v41);
    goto LABEL_22;
  }
  if ( a4 <= v13 )
    goto LABEL_25;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v35 = v43 - 1;
    LOBYTE(v33) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, v14, &v35, v41, v33);
    v44 = 1;
    v36 = 1;
    goto LABEL_22;
  }
  v35 = *(_QWORD *)(v41[0] + 24);
  v39 = v13 - *(_QWORD *)(v41[0] + 16) + 1;
  v35 = *(_QWORD *)(v41[0] + 16);
  NtfsCleanupAttributeContext(v39, v42);
  memset(v42, 0, 0x58uLL);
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
          (__int64)v42)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70335, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112BFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70335LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70335LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v42, &v35, &v39, 0);
  v43 = v39 + v35;
  if ( v39 + v35 <= a4 )
  {
    NtfsCleanupAttributeContext(v13, v41);
    memset(v41, 0, 0x58uLL);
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
            (__int64)v41)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70362, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112DALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70362LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70362LL);
    }
    v12 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_22;
  }
  v12 = (const UNICODE_STRING *)(a2 + 248);
LABEL_25:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v44 )
      goto LABEL_27;
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
    {
      v13 = 512LL;
      *(_QWORD *)(a2 + 448) = v10;
    }
    else
    {
      v13 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v10;
    if ( *(_QWORD *)(a2 + 40) > v10 )
    {
      v26 = *(_DWORD *)(a2 + 184);
      if ( (v26 & 0x200) != 0 )
        v26 = *(_DWORD *)(a2 + 184);
      if ( (v26 & 0x20000) != 0 )
      {
        v27 = *(_QWORD *)(a2 + 448);
        if ( v27 < v10 )
          goto LABEL_69;
        if ( *(_QWORD *)(a2 + 40) <= v10 )
          goto LABEL_70;
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v10 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_69:
          *(_QWORD *)(a2 + 448) = v10;
        }
        else
        {
          v28 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v28 < v27 )
            *(_QWORD *)(a2 + 448) = v28;
        }
      }
LABEL_70:
      *(_QWORD *)(a2 + 40) = v10;
    }
    if ( *(_QWORD *)(a2 + 32) > v10 )
      *(_QWORD *)(a2 + 32) = v10;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v16 = a5;
      if ( v10 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v10;
      goto LABEL_8;
    }
LABEL_27:
    v16 = a5;
    goto LABEL_8;
  }
  v22 = *(_QWORD *)(v17 + 24);
  v35 = v22;
  if ( v22 >= v43 )
  {
    v39 = v22 - *(_QWORD *)(v17 + 16) + 1;
    v35 = *(_QWORD *)(v17 + 16);
    NtfsCleanupAttributeContext(v13, v41);
    memset(v41, 0, 0x58uLL);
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
            (__int64)v41)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70445, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001132DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70445LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70445LL);
    }
    NtfsAddAttributeAllocation(a1, a2, v41, &v35, &v39, 0);
    goto LABEL_27;
  }
LABEL_76:
  NtfsCleanupAttributeContext(v13, v41);
  NtfsCleanupAttributeContext(v29, v42);
}
