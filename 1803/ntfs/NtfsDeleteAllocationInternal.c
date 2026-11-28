/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C00B53D4
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00A5684 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeReservedClusters @ 0x1C0001D14 (NtfsFreeReservedClusters.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B4FBC (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, int a5)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  LARGE_INTEGER v11; // r14
  char v12; // bl
  const UNICODE_STRING *v13; // r15
  LONGLONG v14; // rcx
  __int64 v15; // r8
  int v16; // r9d
  int v17; // ebx
  __int64 v18; // rbx
  LONGLONG v19; // rax
  __int64 v20; // rdx
  char v21; // al
  LONGLONG v22; // rax
  int v23; // r9d
  int v24; // edx
  int v25; // r9d
  int v26; // r9d
  bool v27; // zf
  signed __int64 v28; // r15
  __int64 v29; // rcx
  LONGLONG i; // r15
  ULONG v31; // ebx
  size_t v33; // [rsp+38h] [rbp-140h]
  LONGLONG v34; // [rsp+58h] [rbp-120h] BYREF
  char v35; // [rsp+60h] [rbp-118h]
  __int64 QuadPart; // [rsp+68h] [rbp-110h] BYREF
  LARGE_INTEGER v37; // [rsp+70h] [rbp-108h] BYREF
  __int64 v38; // [rsp+78h] [rbp-100h]
  __int64 v39[12]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v40[152]; // [rsp+E0h] [rbp-98h] BYREF
  LONGLONG v41; // [rsp+190h] [rbp+18h] BYREF
  char v42; // [rsp+198h] [rbp+20h]

  v41 = a3;
  v8 = *(_QWORD *)(a2 + 176);
  v38 = v8;
  LOBYTE(v9) = 0;
  v42 = 0;
  v10 = (unsigned int)*(char *)(v8 + 480);
  v11.QuadPart = a3 << *(_BYTE *)(v8 + 480);
  QuadPart = v11.QuadPart;
  if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 272);
    if ( *(_QWORD *)(v9 + 16) )
    {
      v37 = v11;
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        LOBYTE(v9) = NtfsPurgeCacheSection(v10, a2, &v37, 0, 0);
      }
      else
      {
        for ( i = (a4 - v41 + 1) << v10; i > 0; i -= v31 )
        {
          v31 = i;
          if ( (unsigned __int64)i > 0xFFFFF000 )
            v31 = -4096;
          NtfsPurgeCacheSection(v10, a2, &v37, v31, 0);
          LOBYTE(v9) = v31;
          v37.QuadPart += v31;
        }
        v11.QuadPart = QuadPart;
      }
      LODWORD(v8) = v38;
    }
  }
  v12 = a5;
  if ( (a5 & 2) != 0 || (LOBYTE(v9) = NtfsDeallocateClusters(a1, v8, a2, v41, a4, a2 + 456), !(_BYTE)v9) )
  {
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
      return v9;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v41, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  memset(v39, 0, 0x58uLL);
  memset(v40, 0, 0x58uLL);
  v13 = (const UNICODE_STRING *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)&v41,
                           0,
                           0LL,
                           0,
                           (unsigned int)v39)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69820, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110BCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 69820LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69820LL);
  }
  v17 = v12 & 1;
  a5 = v17;
  if ( !v17 )
  {
LABEL_22:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v17 )
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) && (*(_DWORD *)(a2 + 496) & 1) == 0 )
        NtfsFreeReservedClusters(a1, a2, v41 << *(_BYTE *)(v38 + 480), 0, 1);
    }
    goto LABEL_82;
  }
  while ( 1 )
  {
    v18 = v39[0];
    v14 = *(_QWORD *)(v39[0] + 24);
    if ( v14 >= v41 )
    {
      v19 = *(_QWORD *)(v39[0] + 16);
      if ( v19 <= a4 )
        break;
    }
LABEL_16:
    v20 = *(_QWORD *)(a2 + 168);
    if ( v39[5] )
    {
      LODWORD(v33) = 0;
      v21 = NtfsLookupExternalAttribute(a1, v20, *(_DWORD *)(a2 + 240), v13, 0LL, 0, 0LL, v33, (__int64)v39);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, v13, 0LL, 0, 0LL, 0, (unsigned int)v39);
    }
    if ( !v21 )
      goto LABEL_19;
  }
  if ( v19 >= v41 && a4 == 0x7FFFFFFFFFFFFFFFLL && v19 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3LL, v39);
    goto LABEL_16;
  }
  if ( a4 <= v14 )
    goto LABEL_19;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v34 = v41 - 1;
    NtfsDeleteAttributeAllocation(a1, a2, v15, (__int64)&v34, v39, 1);
    v42 = 1;
    v35 = 1;
    goto LABEL_16;
  }
  QuadPart = v14 - v19 + 1;
  v34 = v19;
  NtfsCleanupAttributeContext(QuadPart, v40);
  memset(v40, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v40)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69935, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001112FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 69935LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69935LL);
  }
  NtfsAddAttributeAllocation(a1, a2, (__int64)v40, (__int64)&QuadPart, 0);
  v41 = v34 + QuadPart;
  if ( v34 + QuadPart <= a4 )
  {
    NtfsCleanupAttributeContext(v14, v39);
    memset(v39, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v39)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69962, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001114ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 69962LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69962LL);
    }
    v13 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_16;
  }
  v13 = (const UNICODE_STRING *)(a2 + 248);
LABEL_19:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v42 )
      goto LABEL_21;
    *(LARGE_INTEGER *)(a2 + 24) = v11;
    if ( *(_QWORD *)(a2 + 40) > v11.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 70096LL);
      v24 = *(_DWORD *)(a2 + 184);
      if ( (v24 & 0x20000) == 0 )
      {
LABEL_38:
        *(LARGE_INTEGER *)(a2 + 40) = v11;
        goto LABEL_39;
      }
      v14 = *(_QWORD *)(a2 + 448);
      if ( v14 < v11.QuadPart )
      {
        v27 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_78;
      }
      if ( *(_QWORD *)(a2 + 40) <= v11.QuadPart )
        goto LABEL_38;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v11.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v28 = (v11.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 < v14 )
        {
          if ( (v24 & 0x200) != 0 && v14 != v28 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70096LL);
          *(_QWORD *)(a2 + 448) = v28;
        }
        goto LABEL_38;
      }
      if ( (v24 & 0x200) != 0 )
      {
        v27 = v14 == v11.QuadPart;
LABEL_78:
        if ( !v27 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70096LL);
      }
      *(LARGE_INTEGER *)(a2 + 448) = v11;
      goto LABEL_38;
    }
LABEL_39:
    if ( *(_QWORD *)(a2 + 32) > v11.QuadPart )
      *(LARGE_INTEGER *)(a2 + 32) = v11;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v17 = a5;
      if ( v11.QuadPart < *(_QWORD *)(a2 + 448) )
        *(LARGE_INTEGER *)(a2 + 448) = v11;
      goto LABEL_22;
    }
LABEL_21:
    v17 = a5;
    goto LABEL_22;
  }
  v14 = *(_QWORD *)(v18 + 24);
  v34 = v14;
  if ( v14 >= v41 )
  {
    v22 = *(_QWORD *)(v18 + 16);
    QuadPart = v14 - v22 + 1;
    v34 = v22;
    NtfsCleanupAttributeContext(QuadPart, v39);
    memset(v39, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 168), v13, 0LL, 0, 0LL, 0, (unsigned int)v39)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70045, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001119DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70045LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70045LL);
    }
    NtfsAddAttributeAllocation(a1, a2, (__int64)v39, (__int64)&QuadPart, 0);
    goto LABEL_21;
  }
LABEL_82:
  NtfsCleanupAttributeContext(v14, v39);
  LOBYTE(v9) = NtfsCleanupAttributeContext(v29, v40);
  return v9;
}
