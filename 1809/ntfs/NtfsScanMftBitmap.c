/*
 * XREFs of NtfsScanMftBitmap @ 0x1C0174B24
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_DD @ 0x1C003FC4C (WPP_SF_DD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // r9d
  __int64 v6; // rax
  const UNICODE_STRING *v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rdx
  char v10; // al
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r10
  unsigned int v15; // ecx
  _WORD *v16; // rdx
  unsigned int i; // edi
  __int64 v18; // rcx
  PVOID v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-B8h]
  size_t Size; // [rsp+38h] [rbp-A0h]
  _WORD *v22; // [rsp+58h] [rbp-80h] BYREF
  __int64 v23[12]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v24[2]; // [rsp+F0h] [rbp+18h]
  PVOID BcbVoid; // [rsp+F8h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v4 = 0;
  memset(v23, 0, 0x58uLL);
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
          (__int64)v23) )
  {
    v18 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v18 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273445, v5, *(_QWORD *)(v18 + 168) + 8LL, *(_QWORD *)(v18 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900042C25LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 273445LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        273445LL);
    }
  }
  v6 = *(_QWORD *)(a2 + 48);
  v7 = (const UNICODE_STRING *)(v6 + 248);
  v8 = *(_DWORD *)(v6 + 240);
  v9 = *(_QWORD *)(v6 + 168);
  if ( v23[5] )
  {
    LODWORD(Size) = 0;
    v10 = NtfsLookupExternalAttribute(a1, v9, v8, v7, 0LL, 0, 0LL, Size, (__int64)v23);
  }
  else
  {
    v10 = NtfsLookupInFileRecord(a1, v9, 0LL, v8, v7, 0LL, 0, 0LL, 0, (__int64)v23);
  }
  if ( v10 )
    *(_DWORD *)(a2 + 5168) |= 2u;
  v12 = *(_QWORD *)(a2 + 48);
  v13 = *(__int64 *)(v12 + 32) >> *(_BYTE *)(a2 + 484);
  if ( (unsigned int)v13 < 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273477, v11, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD400042C45LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 273477LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      273477LL);
  }
  v14 = *(_QWORD *)(a2 + 200);
  if ( *(_QWORD *)(v14 + 32) < (signed __int64)((unsigned __int64)(unsigned int)(v13 + 7) >> 3) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273494, v11, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD500042C56LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 273494LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      273494LL);
  }
  NtfsPinStream(a1, v14, 0LL, 2u, &BcbVoid, (PVOID *)&v22);
  v15 = 0;
  v16 = v22;
  while ( v15 < 2 )
  {
    if ( *((_BYTE *)v16 + v15) != 0xFF )
    {
      if ( !v4 )
      {
        LOWORD(v24[0]) = *v16;
        v4 = 1;
      }
      *((_BYTE *)v16 + v15) = -1;
      v16 = v22;
    }
    ++v15;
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
        LODWORD(v20) = v24[(unsigned __int64)i >> 2];
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
          i,
          v20);
      }
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  v19 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v19, v23);
}
