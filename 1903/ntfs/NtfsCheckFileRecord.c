/*
 * XREFs of NtfsCheckFileRecord @ 0x1C0105E10
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C000B904 (NtfsNonCachedUsaWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00FFDF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadMftRecord @ 0x1C0105970 (NtfsReadMftRecord.c)
 *     DoAction @ 0x1C012351C (DoAction.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C016455C (NtfsInitializeExtendDirectory.c)
 *     NtfsPerformVerifyOperation @ 0x1C0256914 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckAttributeRecord @ 0x1C0105FD0 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D53E0 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01D5E00 (NtfsAttachCorruption_IndexOffset.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // r15
  __int64 v7; // rbp
  unsigned __int16 v11; // r10
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // edx
  __int64 v21; // [rsp+28h] [rbp-60h]
  int v22; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+50h] [rbp-38h]

  v6 = a6;
  v7 = (__int64)a4;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (v11 = *(_WORD *)(a2 + 4), (unsigned __int16)(v11 - 42) > 0x1C4u)
    || (v12 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v12)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393369, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15100060099LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393369LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393369LL);
    }
    return 0;
  }
  v13 = *(_DWORD *)(a2 + 24);
  v14 = (2 * (v12 >> 9) + 51) & 0xFFFFFFF8;
  if ( v13 > v12
    || v13 < v14
    || *(_DWORD *)(a2 + 28) != v12
    || (v15 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v15 < v14)
    || (unsigned int)v15 > v12 - 24
    || (unsigned __int16)v15 <= v11
    || (v16 = *(unsigned __int16 *)(a2 + 20), v15 != ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    *v6 = 2;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393404, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600BCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393404LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393404LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v15 > v14 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393430, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x153000600D6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393430LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393430LL);
    }
    return 0;
  }
  if ( a4
    && (v17 = *a4, ((*a4 ^ *(_QWORD *)a3) & 0xFFFFFFFFFFFFLL) != 0)
    && (*(_WORD *)(a2 + 36) != WORD2(v17) || *(_DWORD *)(a2 + 32) != (_DWORD)v17) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393456, (_DWORD)a4, (__int64)a4, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x165000600F0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393456LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393456LL);
    }
  }
  else
  {
LABEL_18:
    v18 = v16 + a2;
    if ( *(_DWORD *)(v16 + a2) == -1 )
      return 1;
    while ( (unsigned __int8)NtfsCheckAttributeRecord(
                               *(_QWORD *)(a1 + 96),
                               a2,
                               v18,
                               (_DWORD)a4,
                               (__int64)v6,
                               (__int64)&a6) )
    {
      v18 += *(unsigned int *)(v18 + 4);
      if ( *(_DWORD *)v18 == -1 )
        return 1;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)a6 )
        {
          if ( !v7 )
            v7 = a3;
          LOBYTE(v22) = 4;
          NtfsAttachCorruption_Connect(
            a1,
            v19,
            393533,
            (int)a4,
            (__int64)&LogFileReference,
            v21,
            160,
            v22,
            L"$I30",
            0LL,
            v23,
            v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C0006013DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393533LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393533LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)a6 >= 0x20 && (unsigned int)a6 > *(_DWORD *)(*(unsigned __int16 *)(v18 + 20) + v18 + 16) + 16 )
        {
          if ( !v7 )
            v7 = a3;
          NtfsAttachCorruption_IndexOffset(
            a1,
            (int)a6,
            393578,
            0,
            v7,
            0LL,
            *(_DWORD *)v18,
            *(_BYTE *)(v18 + 9),
            (void *)(v18 + *(unsigned __int16 *)(v18 + 10)),
            -1LL,
            v23,
            0,
            (_DWORD)a6 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1560006016ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393578LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393578LL);
        }
        if ( !v7 )
          v7 = a3;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          (int)a6,
          393562,
          0,
          v7,
          0LL,
          *(_DWORD *)v18,
          *(_BYTE *)(v18 + 9),
          (void *)(v18 + *(unsigned __int16 *)(v18 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1550006015ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393562LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393562LL);
      }
      if ( !v7 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393588, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15400060174LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 393588LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393588LL);
    }
  }
  return 0;
}
