/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C002B844
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002A5B4 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C00308CC (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtOfsCloseAttribute @ 0x1C0146850 (NtOfsCloseAttribute.c)
 *     NtOfsCreateAttribute @ 0x1C0151DF0 (NtOfsCreateAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ebx
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // r15
  char v14; // bl
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // r9d
  char v19; // bl
  int v20; // eax
  __int64 Scb; // rbx
  char v22; // al
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  int Buf2; // [rsp+30h] [rbp-118h]
  size_t Size; // [rsp+38h] [rbp-110h]
  int v29; // [rsp+40h] [rbp-108h]
  __int16 v30; // [rsp+50h] [rbp-F8h]
  __int64 v31; // [rsp+58h] [rbp-F0h] BYREF
  __int64 *v32; // [rsp+60h] [rbp-E8h]
  _BYTE v33[4]; // [rsp+68h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+6Ch] [rbp-DCh] BYREF
  __int64 v35; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+78h] [rbp-D0h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int v38; // [rsp+88h] [rbp-C0h]
  __int64 v39; // [rsp+90h] [rbp-B8h]
  __int64 v40[12]; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v41[2]; // [rsp+100h] [rbp-48h] BYREF
  _QWORD v42[7]; // [rsp+110h] [rbp-38h] BYREF

  v39 = 0LL;
  AccessMask = -1073741824;
  LOBYTE(v30) = 1;
  v36 = 0LL;
  v35 = 0LL;
  v32 = &v31;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v31 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    HIDWORD(v31) = 0;
    NtfsRepairUpdateVcbRepairFlags(a1, 0LL, &v31);
    return;
  }
  memset(v40, 0, 0x58uLL);
  v6 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
  v7 = v6;
  v36 = v6;
  if ( v6 )
  {
    LODWORD(v41[0]) = 0x20000;
    v41[1] = &word_1C0063D40;
    NtfsCreateScb(a1, v6, 128, (unsigned int)v41, 0, 0LL, (__int64)v33);
    NtfsDeleteFile(a1, 0LL, 0LL);
    NtfsTeardownStructures(a1, v7, 0, 0, 0LL);
    v36 = 0LL;
  }
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v36 = v8;
  NtfsInitializeDirectory(a1, (__int64)&v35);
  v10 = NtfsLookupInFileRecord(a1, v9, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v40);
  v12 = v35;
  if ( v10 )
  {
    NtfsUpdateScbFromAttribute(a1, v35, v40[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v12 + 264), v12, (struct _CC_FILE_SIZES *)(v12 + 24));
  }
  NtfsCleanupAttributeContext(v11, v40);
  memset(v40, 0, 0x58uLL);
  v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 1, 0);
  v39 = v13;
  HIBYTE(v30) = NtfsLookupInFileRecord(a1, v13, (PCUNICODE_STRING)&NtfsRepairConfigName, 0LL, 0, 0LL, 0, (__int64)v40);
  if ( HIBYTE(v30) )
  {
    v19 = *(_BYTE *)(v40[0] + 8);
    NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v40);
    if ( v38 < 8 )
    {
      v14 = 1;
      v32 = &v31;
      v20 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
      v16 = (__int64)v32;
      *((_DWORD *)v32 + 1) = v20;
    }
    else if ( (unsigned __int8)NtfsRepairUpdateVcbRepairFlags(a1, a3, v32) || v19 )
    {
      v14 = 1;
      v16 = *v32;
      v31 = *v32;
      v32 = &v31;
    }
    else
    {
      v14 = 0;
    }
    if ( v40[2] )
    {
      v16 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v40[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
  else
  {
    v14 = 1;
    v15 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
    v16 = (__int64)v32;
    *((_DWORD *)v32 + 1) = v15;
  }
LABEL_8:
  if ( v14 )
  {
    if ( HIBYTE(v30) )
    {
      if ( *(_BYTE *)(v40[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v13, 128, (unsigned int)&NtfsRepairConfigName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1);
          if ( v40[5] )
          {
            LODWORD(Size) = 0;
            v22 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v40);
          }
          else
          {
            v22 = NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(Scb + 168),
                    (PCUNICODE_STRING)(Scb + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v40);
          }
        }
        while ( v22 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1);
      }
    }
    NtfsCleanupAttributeContext(v16, v40);
    memset(v40, 0, 0x58uLL);
    LOBYTE(v29) = 1;
    LOWORD(Buf2) = 0;
    NtfsCreateAttributeWithValue(a1, v13, 128LL, &NtfsRepairConfigName, v32, 8, Buf2, 0LL, v29, v40, v30, v31);
  }
  NtfsCleanupAttributeContext(v16, v40);
  memset(v40, 0, 0x58uLL);
  v17 = a2 + 5616;
  NtOfsCreateAttribute(a1, v13, v42, 1LL, 1, a2 + 5616);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 5616) + 184LL) & 8) != 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 5616) + 168LL),
                             (PCUNICODE_STRING)(*(_QWORD *)(a2 + 5616) + 248LL),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v40)
      && (*(_DWORD *)(*(_QWORD *)v17 + 496LL) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        1216177,
        v18,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900128EB1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1216177LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL),
        1216177LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(*(_QWORD *)v17 + 168LL), v40[0], 0, 0LL);
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*(_QWORD *)v17 + 264LL), (PSHARE_ACCESS)(*(_QWORD *)v17 + 212LL));
  NtfsCreateLcb(a1, v12, v13, (unsigned int)&NtfsRepairName, 0, 0LL);
  v24 = *(_QWORD *)v17;
  v25 = *(_QWORD *)(*(_QWORD *)v17 + 176LL);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v17 + 192LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v24 + 168) + 20LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(v25 + 248), 1u);
  NtfsCleanupAttributeContext(v25, v40);
  if ( v39 )
    NtfsReleaseFcbEx(a1, v39, 0);
  if ( v35 )
  {
    LOBYTE(v26) = 1;
    NtfsDeleteInternalAttributeStream(a1, v35, v26, 0LL);
  }
  else if ( v36 )
  {
    NtfsTeardownStructures(a1, v36, 0, 0, 0LL);
  }
}
