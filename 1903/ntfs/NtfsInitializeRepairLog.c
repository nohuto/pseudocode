/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C0169560
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0014E9C (NtfsIncrementCleanupCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002B464 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C002F140 (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsCloseAttribute @ 0x1C0157B30 (NtOfsCloseAttribute.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  unsigned __int8 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // di
  __int64 v14; // rcx
  char v15; // di
  int v16; // eax
  int v17; // eax
  __int16 *Scb; // rdi
  __int64 v19; // rdx
  char v20; // al
  __int64 *v21; // rdi
  __int64 v22; // rcx
  int v23; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  size_t Size; // [rsp+80h] [rbp-120h]
  __int64 *v26; // [rsp+98h] [rbp-108h] BYREF
  char v27[8]; // [rsp+A0h] [rbp-100h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-F8h] BYREF
  ACCESS_MASK AccessMask; // [rsp+B0h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-E8h] BYREF
  unsigned int v31; // [rsp+C0h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-D0h]
  __int64 v34; // [rsp+D8h] [rbp-C8h]
  const void *v35[3]; // [rsp+E0h] [rbp-C0h] BYREF
  __int64 v36[12]; // [rsp+F8h] [rbp-A8h] BYREF
  UNICODE_STRING v37; // [rsp+158h] [rbp-48h] BYREF
  char v39; // [rsp+1C0h] [rbp+20h] BYREF

  memset(v36, 0, 0x58uLL);
  AccessMask = -1073741824;
  v5 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v6 = 0LL;
  v32 = 0LL;
  v26 = &v28;
  v39 = 1;
  v7 = 0;
  *(_QWORD *)&v37.Length = 0LL;
  v37.Buffer = 0LL;
  v28 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags(a1, 0, (__int64)&v28);
    v7 = 1;
  }
  memset(v36, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
    if ( v8 )
    {
      v35[0] = (const void *)0x20000;
      v35[1] = &word_1C00639F8;
      NtfsCreateScb(a1, v8, 128, v35, 0, 0LL, v27);
      NtfsDeleteFile(a1, v8, *(_QWORD *)(a2 + 96), &v39, 0LL, 0LL);
      NtfsTeardownStructures(a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v7 ^ 1u, 0);
  v34 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, (_QWORD *)v10, 0LL, v7, &v32);
    v6 = v32;
    if ( v32 )
    {
      if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v36) )
      {
        NtfsUpdateScbFromAttribute(a1, v6, v36[0]);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 264), v6, (struct _CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v36);
      memset(v36, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v12;
      v33 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_36:
          v21 = (__int64 *)(a2 + 168);
          NtOfsCreateAttributeEx(a1, v5, &v37, 128, v7 + 1, 1, (__int16 **)(a2 + 168));
          if ( !v7 )
          {
            v22 = *v21;
            if ( *v21 )
            {
              if ( (*(_DWORD *)(v22 + 184) & 8) != 0 )
              {
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(v22 + 168),
                        (_DWORD *)(*(_QWORD *)(v22 + 168) + 8LL),
                        *(_DWORD *)(v22 + 240),
                        (PCUNICODE_STRING)(v22 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v36)
                  && (*(_DWORD *)(*v21 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4596902,
                    v23,
                    *(_QWORD *)(*v21 + 168) + 8LL,
                    *(_QWORD *)(*v21 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9004624A6LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4596902LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v21 + 168) + 8,
                    *(_QWORD *)(*v21 + 168),
                    4596902LL);
                }
                NtfsConvertToNonresident(a1, *(_QWORD *)(*v21 + 168), v36[0], 0, 0LL);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          v9 = *v21;
          if ( *v21 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(v9 + 264), (PSHARE_ACCESS)(v9 + 212));
            NtfsCreateLcb(a1, v6, v5, &NtfsRepairName, 0, 0LL);
            v9 = *v21;
            if ( *v21 )
              NtfsIncrementCleanupCounts(v9, 0LL, 0, 0);
          }
          goto LABEL_45;
        }
        v39 = NtfsLookupInFileRecord(
                a1,
                v12,
                (_DWORD *)(v12 + 8),
                128,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                0,
                (__int64)v36);
        if ( !v39 )
        {
          v15 = 1;
          v17 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v14 = (__int64)v26;
          *((_DWORD *)v26 + 1) = v17;
          goto LABEL_25;
        }
        v13 = *(_BYTE *)(v36[0] + 8);
        NtfsMapAttributeValue(a1, v5, (PVOID *)&v26, &v31, &Bcb, v36);
        if ( v31 < 8 )
        {
          v15 = 1;
          v26 = &v28;
          v16 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v14 = (__int64)v26;
          *((_DWORD *)v26 + 1) = v16;
        }
        else if ( NtfsRepairUpdateVcbRepairFlags(a1, a3, (__int64)v26) || v13 )
        {
          v15 = 1;
          v14 = *v26;
          v28 = *v26;
          v26 = &v28;
        }
        else
        {
          v15 = 0;
        }
        if ( v36[2] )
        {
          v14 = (__int64)Bcb;
          if ( !Bcb )
          {
LABEL_25:
            if ( v15 )
            {
              if ( v39 )
              {
                if ( *(_BYTE *)(v36[0] + 8) )
                {
                  Scb = NtfsCreateScb(a1, v5, 128, &NtfsRepairConfigName, 0, 0LL, 0LL);
                  do
                  {
                    NtfsDeleteAttributeRecord(a1, v5, 7, (PVOID *)v36);
                    v19 = *((_QWORD *)Scb + 21);
                    if ( v36[5] )
                    {
                      LODWORD(Size) = 0;
                      v20 = NtfsLookupExternalAttribute(
                              a1,
                              v19,
                              *((_DWORD *)Scb + 60),
                              (const UNICODE_STRING *)(Scb + 124),
                              0LL,
                              0,
                              0LL,
                              Size,
                              (__int64)v36);
                    }
                    else
                    {
                      v20 = NtfsLookupInFileRecord(
                              a1,
                              v19,
                              0LL,
                              *((_DWORD *)Scb + 60),
                              (PCUNICODE_STRING)(Scb + 124),
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v36);
                    }
                  }
                  while ( v20 );
                }
                else
                {
                  NtfsDeleteAttributeRecord(a1, v5, 7, (PVOID *)v36);
                }
              }
              NtfsCleanupAttributeContext(v14, v36);
              memset(v36, 0, 0x58uLL);
              NtfsCreateAttributeWithValue(
                a1,
                v5,
                128,
                (UNICODE_STRING *)&NtfsRepairConfigName,
                (char *)v26,
                8u,
                0,
                0LL,
                1,
                (PVOID *)v36);
            }
            NtfsCleanupAttributeContext(v14, v36);
            memset(v36, 0, 0x58uLL);
            goto LABEL_36;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v36[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
        goto LABEL_25;
      }
    }
  }
LABEL_45:
  NtfsCleanupAttributeContext(v9, v36);
  if ( v5 )
    NtfsReleaseFcbEx(a1, v5, 0);
  if ( v6 )
  {
    NtfsDeleteInternalAttributeStream(a1, v6, 1, 0);
  }
  else if ( v10 )
  {
    NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
  }
}
