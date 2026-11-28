/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C0119DD0
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002D204 (NtfsInitializeUpcaseInfo.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D754 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F0104 (NtfsSetObjectIdInternal.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0117C00 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsCreateIndex @ 0x1C012632C (NtfsCreateIndex.c)
 *     NtfsAddDosOnlyName @ 0x1C01274A4 (NtfsAddDosOnlyName.c)
 *     CreateAttributeList @ 0x1C01438EC (CreateAttributeList.c)
 *     NtfsSetFsLabelInfo @ 0x1C0149624 (NtfsSetFsLabelInfo.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     NtOfsCreateIndex @ 0x1C016C63C (NtOfsCreateIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01B59C4 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C020BC44 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C0213428 (NtfsRepairAddAttribute.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C021E910 (NtfsUpdateStorageReserveAreaTable.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0105450 (NtfsRestartRemoveAttribute.c)
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01B9354 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        int a3,
        UNICODE_STRING *a4,
        char *Source1,
        unsigned int Size,
        __int16 a7,
        __int64 a8,
        char a9,
        PVOID *a10)
{
  __int64 v12; // r10
  char *v13; // rdx
  int v14; // r14d
  unsigned int v15; // eax
  int v16; // ebx
  __int64 v17; // rcx
  unsigned int v18; // r13d
  _DWORD *v19; // rax
  int v20; // r9d
  unsigned int v21; // edx
  PVOID v22; // rcx
  int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r9d
  char *v27; // rbx
  unsigned int v28; // r8d
  int v29; // edx
  DWORD v30; // r12d
  __int16 v31; // r13
  unsigned __int16 v32; // r14
  unsigned __int16 v33; // di
  char v34; // al
  char *v35; // r13
  unsigned int v36; // eax
  __int64 v37; // rsi
  size_t v38; // r8
  char *v39; // rcx
  void *result; // rax
  int v41; // r9d
  char *v42; // rax
  SIZE_T Length; // [rsp+28h] [rbp-140h]
  unsigned int v44; // [rsp+70h] [rbp-F8h]
  unsigned int v46; // [rsp+80h] [rbp-E8h]
  unsigned __int16 v47; // [rsp+84h] [rbp-E4h]
  __int64 v48; // [rsp+90h] [rbp-D8h]
  __int64 v49; // [rsp+98h] [rbp-D0h]
  int v50; // [rsp+A0h] [rbp-C8h]
  char v51; // [rsp+A4h] [rbp-C4h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-B8h]
  __int64 v54; // [rsp+B8h] [rbp-B0h]
  __int64 v55; // [rsp+C0h] [rbp-A8h]
  __int128 v56; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-88h]
  __int16 v58; // [rsp+1A0h] [rbp+38h]

  v44 = a3;
  v54 = a2;
  v12 = a1;
  v53 = a1;
  v13 = Source1;
  v48 = *(_QWORD *)(a2 + 96);
  v14 = 0;
  v58 = *(_WORD *)(v48 + 760) & a7;
  if ( a4 )
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v15 = 0;
  v16 = Size;
  v55 = Size + 7;
  v17 = (unsigned int)v55 & 0xFFFFFFF8;
  v50 = v17;
  v18 = v15 + v17 + 24;
  v46 = v18;
  while ( 1 )
  {
    v19 = (_DWORD *)(a2 + 8);
    if ( v14 )
    {
      NtfsCleanupAttributeContext(v17, a10);
      memset(a10, 0, 0x58uLL);
      a3 = v44;
      v12 = a1;
      v13 = Source1;
      v19 = (_DWORD *)(a2 + 8);
    }
    ++v14;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(v12, a2, v19, a3, 0LL, 0LL, 0, v13, v16, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200134, v41, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030DC6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200134LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200134LL);
      }
      goto LABEL_11;
    }
    if ( NtfsLookupInFileRecord(v12, a2, v19, a3, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200065, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030D81LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200065LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200065LL);
    }
    if ( v18 <= *((_DWORD *)a10[1] + 7) - *((_DWORD *)a10[1] + 6) || v18 < *(_DWORD *)(v48 + 336) )
    {
      v21 = v44;
      if ( (*(_DWORD *)(v48 + 24) & 0x40000) == 0 || v44 != 128 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
        goto LABEL_10;
    }
    else
    {
      v21 = v44;
    }
    if ( (*(_DWORD *)(160LL * ((v21 >> 4) - 1) + *(_QWORD *)(v48 + 4632) + 140) & 0x40) == 0 )
      goto LABEL_58;
LABEL_10:
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v48 + 48) + 168LL) && v21 == 32 )
    {
LABEL_58:
      LODWORD(Length) = v16;
      return (void *)NtfsCreateNonresidentWithValue(
                       a1,
                       a2,
                       v21,
                       (__int128 *)a4,
                       Source1,
                       Length,
                       v58,
                       0LL,
                       a9,
                       0,
                       (__int64)a10);
    }
LABEL_11:
    v22 = a10[2];
    if ( v22 )
    {
      CcUnpinData(v22);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), a10[10], a10 + 2, a10 + 1, a10);
    NtfsFindInFileRecord(a1, a2, (unsigned int *)*a10, (unsigned __int64 *)a10, v44, a4, 0, Source1, Size, 0LL);
    v24 = *(unsigned int *)(v48 + 352);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v48 + 484);
    v25 = *(_QWORD *)(v48 + 48);
    v49 = v25;
    if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329033, v23, *(_QWORD *)(v25 + 168) + 8LL, *(_QWORD *)(v25 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050549LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329033LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v49 + 168) + 8, *(_QWORD *)(v49 + 168), 329033LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 264), &FileOffset, v24, *(_DWORD *)(a1 + 8) & 1, a10 + 2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329047LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329047LL);
    }
    v27 = (char *)a10[1];
    v28 = v18;
    if ( a10[5] )
    {
      v42 = (char *)a10[6];
      if ( v27 <= v42 && *a10 >= v42 )
      {
        if ( v42[8] )
        {
          v28 = v18 + 16;
        }
        else if ( a4 )
        {
          v28 = v18 + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v28 = v18 + 32;
        }
      }
    }
    v29 = *((_DWORD *)v27 + 6);
    if ( *((_DWORD *)v27 + 7) - v29 >= v28 )
      break;
    MakeRoomForAttribute(a1, a2);
    a3 = v44;
    v12 = a1;
    v16 = Size;
    v13 = Source1;
  }
  v30 = *(_DWORD *)a10 - (_DWORD)v27;
  FileOffset.LowPart = v30;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 352LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200236, v26, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E2CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200236LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200236LL);
  }
  v57 = 0LL;
  v56 = __PAIR64__(v18, v44);
  if ( a4 )
  {
    v31 = a4->Length >> 1;
    BYTE9(v56) = v31;
    v47 = 24;
    WORD5(v56) = 24;
  }
  else
  {
    v47 = WORD5(v56);
    LOBYTE(v31) = BYTE9(v56);
  }
  WORD6(v56) = v58;
  v32 = *((_WORD *)v27 + 20);
  HIWORD(v56) = v32;
  if ( v32 > 0xF000u )
  {
    v32 = NtfsScanForFreeInstance(a1, a2, v27);
    HIWORD(v56) = v32;
    v29 = *((_DWORD *)v27 + 6);
  }
  LODWORD(v57) = Size;
  v33 = ((2 * (unsigned __int8)v31 + 7) & 0xFFF8) + 24;
  WORD2(v57) = v33;
  v34 = BYTE6(v57);
  if ( a8 )
    v34 = 1;
  v51 = v34;
  BYTE6(v57) = v34;
  v35 = &v27[v30];
  memmove(&v35[v46], v35, v29 - v30);
  v36 = Size;
  if ( Size || a4 )
  {
    *(_OWORD *)v35 = v56;
    *((_QWORD *)v35 + 2) = v57;
    if ( a4 )
    {
      memmove(&v35[v47], a4->Buffer, a4->Length);
      memset(
        &v35[v47 + (unsigned __int64)a4->Length],
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v36 = Size;
    }
    if ( Source1 )
    {
      v37 = v36;
      memmove(&v35[v33], Source1, v36);
      v38 = v50 - Size;
      v39 = &v35[v33 + v37];
    }
    else
    {
      v38 = (unsigned int)v55 & 0xFFFFFFF8;
      v39 = &v35[v33];
    }
    result = memset(v39, 0, v38);
  }
  else
  {
    result = memmove(&v27[v30], &v56, v46);
  }
  *((_DWORD *)v27 + 6) += v46;
  if ( *((_WORD *)v27 + 20) <= v32 )
    *((_WORD *)v27 + 20) = v32 + 1;
  if ( (v51 & 1) != 0 )
    ++*((_WORD *)v27 + 9);
  if ( a9 )
  {
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v48 + 48),
                       a10[2],
                       5,
                       (__int64 *)&v27[v30],
                       v46,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(v54 + 8) << *(_BYTE *)(v48 + 484),
                       v30,
                       0,
                       *(_DWORD *)(v48 + 352)).QuadPart;
    *((_QWORD *)v27 + 1) = result;
  }
  if ( a10[5] )
    return (void *)NtfsAddToAttributeList(a1);
  return result;
}
