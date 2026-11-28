/*
 * XREFs of NtfsScanMftBitmap @ 0x1C017ADE4
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_DD @ 0x1C0041A40 (WPP_SF_DD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // r9d
  __int64 v6; // rdx
  char v7; // al
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r10
  unsigned int v12; // ecx
  _WORD *v13; // rdx
  unsigned int i; // edi
  __int64 v15; // rcx
  PVOID v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-B8h]
  size_t Size; // [rsp+38h] [rbp-A0h]
  _WORD *v19; // [rsp+58h] [rbp-80h] BYREF
  __int64 v20[12]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v21[2]; // [rsp+F0h] [rbp+18h]
  PVOID BcbVoid; // [rsp+F8h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v4 = 0;
  memset(v20, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)(a2 + 48) + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v20) )
  {
    v15 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v15 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273424, v5, *(_QWORD *)(v15 + 168) + 8LL, *(_QWORD *)(v15 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900042C10LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 273424LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        273424LL);
    }
  }
  v6 = *(_QWORD *)(a2 + 48);
  if ( v20[5] )
  {
    LODWORD(Size) = 0;
    v7 = NtfsLookupExternalAttribute(
           a1,
           *(_QWORD *)(v6 + 168),
           *(_DWORD *)(v6 + 240),
           (const UNICODE_STRING *)(v6 + 248),
           0LL,
           0,
           0LL,
           Size,
           (__int64)v20);
  }
  else
  {
    v7 = NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(v6 + 168),
           0LL,
           *(_DWORD *)(v6 + 240),
           (PCUNICODE_STRING)(v6 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v20);
  }
  if ( v7 )
    *(_DWORD *)(a2 + 5184) |= 2u;
  v9 = *(_QWORD *)(a2 + 48);
  v10 = *(__int64 *)(v9 + 32) >> *(_BYTE *)(a2 + 492);
  if ( (unsigned int)v10 < 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273456, v8, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD400042C30LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 273456LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      273456LL);
  }
  v11 = *(_QWORD *)(a2 + 208);
  if ( *(_QWORD *)(v11 + 32) < (signed __int64)((unsigned __int64)(unsigned int)(v10 + 7) >> 3) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273473, v8, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD500042C41LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 273473LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      273473LL);
  }
  NtfsPinStream(a1, v11, 0LL, 2u, &BcbVoid, (PVOID *)&v19);
  v12 = 0;
  v13 = v19;
  while ( v12 < 2 )
  {
    if ( *((_BYTE *)v13 + v12) != 0xFF )
    {
      if ( !v4 )
      {
        LOWORD(v21[0]) = *v13;
        v4 = 1;
      }
      *((_BYTE *)v13 + v12) = -1;
      v13 = v19;
    }
    ++v12;
  }
  if ( v4 )
  {
    for ( i = 0; i < 2; i += 4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v17) = v21[(unsigned __int64)i >> 2];
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
          i,
          v17);
      }
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  v16 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v16, v20);
}
