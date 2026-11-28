/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C0028550
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0027670 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C002C4D4 (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttribute @ 0x1C014C9F4 (NtOfsCreateAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsCloseAttribute @ 0x1C02210E4 (NtOfsCloseAttribute.c)
 */

__int64 __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, unsigned __int16 a3)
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
  __int64 v22; // rdx
  char v23; // al
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 v28; // r8
  int v29; // [rsp+30h] [rbp-118h]
  char v30[8]; // [rsp+38h] [rbp-110h]
  int v31; // [rsp+40h] [rbp-108h]
  __int16 v32; // [rsp+50h] [rbp-F8h]
  __int64 v33; // [rsp+58h] [rbp-F0h] BYREF
  __int64 *v34; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE v35[4]; // [rsp+68h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+6Ch] [rbp-DCh] BYREF
  __int64 v37; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+78h] [rbp-D0h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int v40; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+90h] [rbp-B8h]
  _QWORD v42[12]; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v43[2]; // [rsp+100h] [rbp-48h] BYREF
  _QWORD v44[7]; // [rsp+110h] [rbp-38h] BYREF

  v41 = 0LL;
  AccessMask = -1073741824;
  LOBYTE(v32) = 1;
  v38 = 0LL;
  v37 = 0LL;
  v34 = &v33;
  v44[0] = 0LL;
  v44[1] = 0LL;
  v33 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    HIDWORD(v33) = 0;
    return NtfsRepairUpdateVcbRepairFlags(a1, 0LL, &v33);
  }
  memset(v42, 0, 0x58uLL);
  v6 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
  v7 = v6;
  v38 = v6;
  if ( v6 )
  {
    LODWORD(v43[0]) = 0x20000;
    v43[1] = &word_1C005E810;
    NtfsCreateScb(a1, v6, 128, (unsigned int)v43, 0, 0LL, (__int64)v35);
    NtfsDeleteFile(a1, 0LL, 0LL);
    NtfsTeardownStructures(a1, v7, 0, 0, 0LL);
    v38 = 0LL;
  }
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v38 = v8;
  NtfsInitializeDirectory(a1, (__int64)&v37);
  v10 = NtfsLookupInFileRecord(a1, v9, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v42);
  v12 = v37;
  if ( v10 )
  {
    NtfsUpdateScbFromAttribute(a1, v37, v42[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v12 + 264), v12, (struct _CC_FILE_SIZES *)(v12 + 24));
  }
  NtfsCleanupAttributeContext(v11, v42);
  memset(v42, 0, 0x58uLL);
  v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 1, 0);
  v41 = v13;
  HIBYTE(v32) = NtfsLookupInFileRecord(
                  a1,
                  v13,
                  (PCUNICODE_STRING)&NtfsRepairConfigName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned int)v42);
  if ( HIBYTE(v32) )
  {
    v19 = *(_BYTE *)(v42[0] + 8LL);
    NtfsMapAttributeValue(a1, v13, (unsigned int)&v34, (unsigned int)&v40, (__int64)&Bcb, (__int64)v42);
    if ( v40 < 8 )
    {
      v14 = 1;
      v34 = &v33;
      v20 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
      v16 = (__int64)v34;
      *((_DWORD *)v34 + 1) = v20;
    }
    else if ( (unsigned __int8)NtfsRepairUpdateVcbRepairFlags(a1, a3, v34) || v19 )
    {
      v14 = 1;
      v16 = *v34;
      v33 = *v34;
      v34 = &v33;
    }
    else
    {
      v14 = 0;
    }
    if ( v42[2] )
    {
      v16 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v42[2] = Bcb;
    }
    Bcb = 0LL;
  }
  else
  {
    v14 = 1;
    v15 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
    v16 = (__int64)v34;
    *((_DWORD *)v34 + 1) = v15;
  }
LABEL_8:
  if ( v14 )
  {
    if ( HIBYTE(v32) )
    {
      if ( *(_BYTE *)(v42[0] + 8LL) )
      {
        Scb = NtfsCreateScb(a1, v13, 128, (unsigned int)&NtfsRepairConfigName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v13, 7LL, v42);
          v22 = *(_QWORD *)(Scb + 168);
          if ( v42[5] )
          {
            *(_DWORD *)v30 = 0;
            v23 = NtfsLookupExternalAttribute(a1, v22, 0LL, 0, 0LL, *(size_t *)v30, (__int64)v42);
          }
          else
          {
            v23 = NtfsLookupInFileRecord(a1, v22, (PCUNICODE_STRING)(Scb + 248), 0LL, 0, 0LL, 0, (unsigned int)v42);
          }
        }
        while ( v23 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v13, 7LL, v42);
      }
    }
    NtfsCleanupAttributeContext(v16, v42);
    memset(v42, 0, 0x58uLL);
    LOBYTE(v31) = 1;
    LOWORD(v29) = 0;
    NtfsCreateAttributeWithValue(a1, v13, 128LL, &NtfsRepairConfigName, v34, 8, v29, 0LL, v31, v42, v32, v33);
  }
  NtfsCleanupAttributeContext(v16, v42);
  memset(v42, 0, 0x58uLL);
  v17 = a2 + 5336;
  NtOfsCreateAttribute(a1, v13, (unsigned int)v44, 1, 1, a2 + 5336);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 5336) + 184LL) & 8) != 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 5336) + 168LL),
                             (PCUNICODE_STRING)(*(_QWORD *)(a2 + 5336) + 248LL),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v42)
      && (*(_DWORD *)(*(_QWORD *)v17 + 496LL) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        1215101,
        v18,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900128A7DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1215101LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v17 + 168LL),
        1215101LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(*(_QWORD *)v17 + 168LL), 0LL);
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*(_QWORD *)v17 + 264LL), (PSHARE_ACCESS)(*(_QWORD *)v17 + 212LL));
  NtfsCreateLcb(a1, v12, v13, (unsigned int)&NtfsRepairName, 0, 0LL);
  v25 = *(_QWORD *)v17;
  v26 = *(_QWORD *)(*(_QWORD *)v17 + 176LL);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v17 + 192LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v25 + 168) + 20LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(v26 + 248), 1u);
  result = NtfsCleanupAttributeContext(v26, v42);
  if ( v41 )
    result = NtfsReleaseFcbEx(a1, v41, 0LL);
  if ( v37 )
  {
    LOBYTE(v28) = 1;
    return NtfsDeleteInternalAttributeStream(a1, v37, v28, 0LL);
  }
  else if ( v38 )
  {
    return NtfsTeardownStructures(a1, v38, 0, 0, 0LL);
  }
  return result;
}
