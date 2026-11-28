/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C010AA10
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C0107DE4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EB3A0 (NtfsDeleteAllocationForward.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0008B00 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeReservedClusters @ 0x1C000A2D4 (NtfsFreeReservedClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C00426B4 (WPP_SF_qqD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0157F78 (NtfsDeleteAttributeAllocation.c)
 *     NtfsPurgeCacheSection @ 0x1C015C3F8 (NtfsPurgeCacheSection.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, int a5)
{
  __int64 v9; // rdx
  PDEVICE_OBJECT *v10; // rax
  char v11; // cl
  LONGLONG v12; // rsi
  char v13; // r14
  const UNICODE_STRING *v14; // r13
  LONGLONG v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  int v18; // r14d
  __int64 v19; // r14
  LONGLONG v20; // rax
  unsigned int v21; // r8d
  __int64 v22; // rdx
  char v23; // al
  LONGLONG v24; // rax
  int v25; // r9d
  int v26; // r9d
  int v27; // r9d
  int v28; // edx
  signed __int64 v29; // r8
  signed __int64 v30; // r9
  __int64 v31; // rcx
  LONGLONG i; // r14
  unsigned int v33; // r13d
  __int64 v35; // [rsp+28h] [rbp-160h]
  int v36; // [rsp+28h] [rbp-160h]
  size_t v37; // [rsp+38h] [rbp-150h]
  LONGLONG v38; // [rsp+58h] [rbp-130h] BYREF
  char v39; // [rsp+60h] [rbp-128h]
  LONGLONG v40; // [rsp+68h] [rbp-120h] BYREF
  __int64 v41; // [rsp+70h] [rbp-118h]
  __int64 v42; // [rsp+78h] [rbp-110h] BYREF
  LONGLONG v43; // [rsp+80h] [rbp-108h]
  _QWORD v44[12]; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v45[152]; // [rsp+F0h] [rbp-98h] BYREF
  LONGLONG v46; // [rsp+1A0h] [rbp+18h] BYREF
  char v47; // [rsp+1A8h] [rbp+20h]

  v46 = a3;
  memset(v44, 0, 0x58uLL);
  memset(v45, 0, 0x58uLL);
  v42 = 0LL;
  v38 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v41 = v9;
  LOBYTE(v10) = 0;
  v47 = 0;
  v11 = *(_BYTE *)(v9 + 488);
  v12 = a3 << v11;
  v43 = v12;
  if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
  {
    v10 = *(PDEVICE_OBJECT **)(a2 + 272);
    if ( v10[2] )
    {
      v40 = v12;
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        LOBYTE(v10) = NtfsPurgeCacheSection(a1, a2, &v40, 0LL, 0);
        if ( !(_BYTE)v10 )
        {
          v10 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            LODWORD(v10) = *((_DWORD *)WPP_GLOBAL_Control + 11);
            if ( ((unsigned __int8)v10 & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              LOBYTE(v10) = WPP_SF_qq(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0xEu,
                              (__int64)&WPP_37cc071c6459309f17f71b4649f8188a_Traceguids,
                              a2,
                              v40);
            }
          }
        }
        LODWORD(v9) = v41;
      }
      else
      {
        for ( i = (a4 - v46 + 1) << v11; i > 0; i -= v33 )
        {
          v33 = i;
          if ( (unsigned __int64)i > 0xFFFFF000 )
            v33 = -4096;
          if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v40, v33, 0)
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(v35) = v33;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_37cc071c6459309f17f71b4649f8188a_Traceguids,
              a2,
              v40,
              v35);
          }
          LOBYTE(v10) = v33;
          v40 += v33;
        }
        v12 = v43;
        LODWORD(v9) = v41;
      }
    }
  }
  v13 = a5;
  if ( (a5 & 2) != 0 || (LOBYTE(v10) = NtfsDeallocateClusters(a1, v9, a2, v46, a4, a2 + 456), !(_BYTE)v10) )
  {
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
      return (char)v10;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v46, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  v14 = (const UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          &v46,
          0,
          0LL,
          0,
          (__int64)v44)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70220, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001124CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70220LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70220LL);
  }
  v18 = v13 & 1;
  a5 = v18;
  if ( !v18 )
  {
LABEL_8:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v18 )
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) && (*(_DWORD *)(a2 + 496) & 1) == 0 )
        NtfsFreeReservedClusters(a1, a2, v46 << *(_BYTE *)(v41 + 488), 0, 1);
    }
    goto LABEL_76;
  }
  while ( 1 )
  {
    v19 = v44[0];
    v15 = *(_QWORD *)(v44[0] + 24LL);
    if ( v15 >= v46 )
    {
      v20 = *(_QWORD *)(v44[0] + 16LL);
      if ( v20 <= a4 )
        break;
    }
LABEL_22:
    v21 = *(_DWORD *)(a2 + 240);
    v22 = *(_QWORD *)(a2 + 168);
    if ( v44[5] )
    {
      LODWORD(v37) = 0;
      v23 = NtfsLookupExternalAttribute(a1, v22, v21, v14, 0LL, 0, 0LL, v37, (__int64)v44);
    }
    else
    {
      v23 = NtfsLookupInFileRecord(a1, v22, 0LL, v21, v14, 0LL, 0, 0LL, 0, (__int64)v44);
    }
    if ( !v23 )
      goto LABEL_25;
  }
  if ( v20 >= v46 && a4 == 0x7FFFFFFFFFFFFFFFLL && v20 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (__int64)v44);
    goto LABEL_22;
  }
  if ( a4 <= v15 )
    goto LABEL_25;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v38 = v46 - 1;
    LOBYTE(v36) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, v16, &v38, v44, v36);
    v47 = 1;
    v39 = 1;
    goto LABEL_22;
  }
  v38 = *(_QWORD *)(v44[0] + 24LL);
  v42 = v15 - *(_QWORD *)(v44[0] + 16LL) + 1;
  v38 = *(_QWORD *)(v44[0] + 16LL);
  NtfsCleanupAttributeContext(v42, v45);
  memset(v45, 0, 0x58uLL);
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
          (__int64)v45)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70335, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112BFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70335LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70335LL);
  }
  NtfsAddAttributeAllocation(a1, (__int64)&v42, 0);
  v46 = v42 + v38;
  if ( v42 + v38 <= a4 )
  {
    NtfsCleanupAttributeContext(v15, v44);
    memset(v44, 0, 0x58uLL);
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
            (__int64)v44)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70362, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112DALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70362LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70362LL);
    }
    v14 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_22;
  }
  v14 = (const UNICODE_STRING *)(a2 + 248);
LABEL_25:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v47 )
      goto LABEL_27;
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 448) > v12 )
    {
      v15 = 512LL;
      *(_QWORD *)(a2 + 448) = v12;
    }
    else
    {
      v15 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v12;
    if ( *(_QWORD *)(a2 + 40) > v12 )
    {
      v28 = *(_DWORD *)(a2 + 184);
      if ( (v28 & 0x200) != 0 )
        v28 = *(_DWORD *)(a2 + 184);
      if ( (v28 & 0x20000) != 0 )
      {
        v29 = *(_QWORD *)(a2 + 448);
        if ( v29 < v12 )
          goto LABEL_69;
        if ( *(_QWORD *)(a2 + 40) <= v12 )
          goto LABEL_70;
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v12 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_69:
          *(_QWORD *)(a2 + 448) = v12;
        }
        else
        {
          v30 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v30 < v29 )
            *(_QWORD *)(a2 + 448) = v30;
        }
      }
LABEL_70:
      *(_QWORD *)(a2 + 40) = v12;
    }
    if ( *(_QWORD *)(a2 + 32) > v12 )
      *(_QWORD *)(a2 + 32) = v12;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v18 = a5;
      if ( v12 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v12;
      goto LABEL_8;
    }
LABEL_27:
    v18 = a5;
    goto LABEL_8;
  }
  v24 = *(_QWORD *)(v19 + 24);
  v38 = v24;
  if ( v24 >= v46 )
  {
    v42 = v24 - *(_QWORD *)(v19 + 16) + 1;
    v38 = *(_QWORD *)(v19 + 16);
    NtfsCleanupAttributeContext(v15, v44);
    memset(v44, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v14,
            0LL,
            0,
            0LL,
            0,
            (__int64)v44)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 70445, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001132DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70445LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70445LL);
    }
    NtfsAddAttributeAllocation(a1, (__int64)&v42, 0);
    goto LABEL_27;
  }
LABEL_76:
  NtfsCleanupAttributeContext(v15, v44);
  LOBYTE(v10) = NtfsCleanupAttributeContext(v31, v45);
  return (char)v10;
}
