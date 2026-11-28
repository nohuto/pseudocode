/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C0188318
 * Callers:
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C001318C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCleanupCounts @ 0x1C002327C (NtfsIncrementCleanupCounts.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002D860 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C0031F0C (NtfsRepairUpdateVcbRepairFlags.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rcx
  int v18; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  char v20; // di
  int v21; // eax
  PSLIST_ENTRY Scb; // rdi
  unsigned int Next; // r8d
  __int64 v24; // rdx
  char v25; // al
  char v26[8]; // [rsp+38h] [rbp-110h]
  char v27[8]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 *v28; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+6Ch] [rbp-DCh] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+80h] [rbp-C8h]
  __int64 v35; // [rsp+88h] [rbp-C0h]
  const void *v36[2]; // [rsp+90h] [rbp-B8h] BYREF
  int v37[24]; // [rsp+A0h] [rbp-A8h] BYREF
  UNICODE_STRING v38; // [rsp+100h] [rbp-48h] BYREF
  char v40; // [rsp+168h] [rbp+20h] BYREF

  AccessMask = -1073741824;
  v5 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v28 = &v29;
  Bcb = 0LL;
  v27[0] = 1;
  v7 = 0;
  v38 = 0LL;
  v29 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags(a1, 0, (__int64)&v29);
    v7 = 1;
  }
  memset(v37, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0, 0, 0, 0, 0, 0);
    if ( v8 )
    {
      v36[0] = (const void *)0x20000;
      v36[1] = &word_1C0067FC0;
      v40 = 0;
      NtfsCreateScb(a1, v8, 128, v36, 0, 0LL, &v40);
      NtfsDeleteFile(a1, v8, *(_QWORD *)(a2 + 96), v27, 0LL, 0LL);
      NtfsTeardownStructures(a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 1, 0, 0, 1, v7 ^ 1u, 0);
  v35 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, (_QWORD *)v10, 0LL, v7, &v33);
    v6 = v33;
    if ( v33 )
    {
      if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v37) )
      {
        NtfsUpdateScbFromAttribute(a1, v6, *(__int64 *)v37);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 264), v6, (struct _CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v37);
      memset(v37, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, v6, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v12;
      v34 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_18:
          v16 = (__int64 *)(a2 + 168);
          NtOfsCreateAttributeEx(a1, v5, &v38, 0x80u, v7 + 1, 1, (PSLIST_ENTRY *)(a2 + 168));
          if ( !v7 )
          {
            v17 = *v16;
            if ( *v16 )
            {
              if ( (*(_DWORD *)(v17 + 184) & 8) != 0 )
              {
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(v17 + 168),
                        (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
                        *(_DWORD *)(v17 + 240),
                        (PCUNICODE_STRING)(v17 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v37)
                  && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4597046,
                    v18,
                    *(_QWORD *)(*v16 + 168) + 8LL,
                    *(_QWORD *)(*v16 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900462536LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4597046LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v16 + 168) + 8,
                    *(_QWORD *)(*v16 + 168),
                    4597046LL);
                }
                NtfsConvertToNonresident(a1, *(_QWORD *)(*v16 + 168), *(__int64 *)v37, 0, 0LL);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          v9 = *v16;
          if ( *v16 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(v9 + 264), (PSHARE_ACCESS)(v9 + 212));
            NtfsCreateLcb(a1, v6, v5, &NtfsRepairName, 0, 0LL);
            v9 = *v16;
            if ( *v16 )
              NtfsIncrementCleanupCounts(v9, 0LL, 0, 0);
          }
          goto LABEL_49;
        }
        v40 = NtfsLookupInFileRecord(
                a1,
                v12,
                (_DWORD *)(v12 + 8),
                0x80u,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                0,
                (__int64)v37);
        if ( v40 )
        {
          v30 = 0;
          v20 = *(_BYTE *)(*(_QWORD *)v37 + 8LL);
          NtfsMapAttributeValue(a1, v5, (PVOID *)&v28, &v30, &Bcb, v37);
          if ( v30 < 8 )
          {
            v13 = 1;
            v28 = &v29;
            v21 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
            v15 = (__int64)v28;
            *((_DWORD *)v28 + 1) = v21;
          }
          else if ( NtfsRepairUpdateVcbRepairFlags(a1, a3, (__int64)v28) || v20 )
          {
            v13 = 1;
            v15 = *v28;
            v29 = *v28;
            v28 = &v29;
          }
          else
          {
            v13 = 0;
          }
          if ( *(_QWORD *)&v37[4] )
          {
            v15 = (__int64)Bcb;
            if ( !Bcb )
              goto LABEL_14;
            CcUnpinData(Bcb);
          }
          else
          {
            *(_QWORD *)&v37[4] = Bcb;
          }
          Bcb = 0LL;
        }
        else
        {
          v13 = 1;
          v14 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v15 = (__int64)v28;
          *((_DWORD *)v28 + 1) = v14;
        }
LABEL_14:
        if ( v13 )
        {
          if ( v40 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v37 + 8LL) )
            {
              Scb = NtfsCreateScb(a1, v5, 128, &NtfsRepairConfigName, 0, 0LL, 0LL);
              do
              {
                NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v37);
                Next = (unsigned int)Scb[15].Next;
                v24 = *((_QWORD *)&Scb[10].Next + 1);
                if ( *(_QWORD *)&v37[10] )
                {
                  *(_DWORD *)v26 = 0;
                  v25 = NtfsLookupExternalAttribute(
                          a1,
                          v24,
                          Next,
                          (PCUNICODE_STRING)(&Scb[15].Next + 1),
                          0LL,
                          0,
                          0LL,
                          *(size_t *)v26,
                          (__int64)v37);
                }
                else
                {
                  v25 = NtfsLookupInFileRecord(
                          a1,
                          v24,
                          0LL,
                          Next,
                          (PCUNICODE_STRING)(&Scb[15].Next + 1),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v37);
                }
              }
              while ( v25 );
            }
            else
            {
              NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v37);
            }
          }
          NtfsCleanupAttributeContext(v15, v37);
          memset(v37, 0, 0x58uLL);
          NtfsCreateAttributeWithValue(
            a1,
            v5,
            0x80u,
            (UNICODE_STRING *)&NtfsRepairConfigName,
            v28,
            8u,
            0,
            0LL,
            1,
            (PVOID *)v37);
        }
        NtfsCleanupAttributeContext(v15, v37);
        memset(v37, 0, 0x58uLL);
        goto LABEL_18;
      }
    }
  }
LABEL_49:
  NtfsCleanupAttributeContext(v9, v37);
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
