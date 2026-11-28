/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00E3920
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D6A4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsReplaceFileEas @ 0x1C00D7670 (NtfsReplaceFileEas.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00E6450 (NtfsAddNameToParent.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E7148 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0100160 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsSetObjectIdInternal @ 0x1C0102378 (NtfsSetObjectIdInternal.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C010CA9C (TxfAddTxfDataAttributeInternal.c)
 *     PushIndexRoot @ 0x1C011BD84 (PushIndexRoot.c)
 *     CreateAttributeList @ 0x1C0139A50 (CreateAttributeList.c)
 *     NtfsCreateIndex @ 0x1C0144C38 (NtfsCreateIndex.c)
 *     NtfsAddDosOnlyName @ 0x1C0145260 (NtfsAddDosOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015813C (NtfsCreateReparsePointInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C0159B14 (NtfsSetFsLabelInfo.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0166738 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C016DBF4 (NtOfsCreateIndex.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0175740 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C5F28 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02180E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C021F6AC (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00E0460 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00E0620 (NtfsFindInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013C210 (NtfsRestartRemoveAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 *     NtfsScanForFreeInstance @ 0x1C01CBF74 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v13; // rbx
  char *v14; // r9
  int v15; // edi
  __int16 v16; // r13
  unsigned int v17; // eax
  int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // r14d
  int v21; // r9d
  unsigned int v22; // edx
  PVOID v23; // rcx
  int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // r9d
  char *v28; // rbx
  unsigned int v29; // r8d
  int v30; // edx
  DWORD v31; // r12d
  int v32; // edi
  __int16 v33; // ax
  unsigned __int16 v34; // r14
  unsigned __int16 v35; // di
  char v36; // al
  char *v37; // r13
  unsigned int v38; // eax
  __int64 v39; // rsi
  size_t v40; // r8
  __int64 v41; // rcx
  void *result; // rax
  __int64 v43; // rdi
  int v44; // r9d
  char *v45; // rax
  size_t v46; // [rsp+28h] [rbp-140h]
  unsigned int v47; // [rsp+70h] [rbp-F8h]
  char v48; // [rsp+70h] [rbp-F8h]
  unsigned int v50; // [rsp+80h] [rbp-E8h]
  unsigned __int16 v51; // [rsp+84h] [rbp-E4h]
  __int64 v52; // [rsp+90h] [rbp-D8h]
  __int64 v53; // [rsp+98h] [rbp-D0h]
  int v54; // [rsp+A0h] [rbp-C8h]
  char v55; // [rsp+A4h] [rbp-C4h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-B8h]
  __int64 v58; // [rsp+B8h] [rbp-B0h]
  __int64 v59; // [rsp+C0h] [rbp-A8h]
  __int128 v60; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-88h]

  v47 = a3;
  v58 = a2;
  v12 = a1;
  v13 = a8;
  v57 = a1;
  v14 = Source1;
  v52 = *(_QWORD *)(a2 + 96);
  v15 = 0;
  v16 = *(_WORD *)(v52 + 768) & a7;
  if ( a4 )
    v17 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0;
  v18 = Size;
  v59 = Size + 7;
  v19 = (unsigned int)v59 & 0xFFFFFFF8;
  v54 = v19;
  v20 = v17 + v19 + 24;
  v50 = v20;
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v19, a10);
      memset(a10, 0, 0x58uLL);
      a3 = v47;
      v18 = Size;
      v12 = a1;
      v14 = Source1;
    }
    ++v15;
    if ( v13 )
    {
      if ( NtfsLookupInFileRecord(v12, a2, (_DWORD *)(a2 + 8), a3, 0LL, 0LL, 0, v14, v18, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200173, v44, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030DEDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200173LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200173LL);
      }
      goto LABEL_11;
    }
    if ( NtfsLookupInFileRecord(v12, a2, (_DWORD *)(a2 + 8), a3, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200104, v21, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030DA8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200104LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200104LL);
    }
    if ( v20 <= *((_DWORD *)a10[1] + 7) - *((_DWORD *)a10[1] + 6) || v20 < *(_DWORD *)(v52 + 344) )
    {
      v22 = v47;
      if ( (*(_DWORD *)(v52 + 24) & 0x40000) == 0 || v47 != 128 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
        goto LABEL_10;
    }
    else
    {
      v22 = v47;
    }
    if ( (*(_DWORD *)(160LL * ((v22 >> 4) - 1) + *(_QWORD *)(v52 + 4640) + 140) & 0x40) == 0 )
      goto LABEL_58;
LABEL_10:
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v52 + 48) + 168LL) && v22 == 32 )
    {
LABEL_58:
      LODWORD(v46) = Size;
      return (void *)NtfsCreateNonresidentWithValue(
                       a1,
                       a2,
                       v22,
                       (__int128 *)a4,
                       Source1,
                       v46,
                       v16,
                       0LL,
                       a9,
                       0,
                       (__int64)a10);
    }
LABEL_11:
    v23 = a10[2];
    if ( v23 )
    {
      CcUnpinData(v23);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), a10[10], a10 + 2, a10 + 1, a10);
    NtfsFindInFileRecord(a1, a2, (unsigned int *)*a10, (unsigned __int64 *)a10, v47, a4, 0, Source1, Size, 0LL);
    v25 = *(unsigned int *)(v52 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v52 + 492);
    v26 = *(_QWORD *)(v52 + 48);
    v53 = v26;
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329059, v24, *(_QWORD *)(v26 + 168) + 8LL, *(_QWORD *)(v26 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050563LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329059LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v53 + 168) + 8, *(_QWORD *)(v53 + 168), 329059LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 264), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, a10 + 2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329073LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329073LL);
    }
    v28 = (char *)a10[1];
    v29 = v20;
    if ( a10[5] )
    {
      v45 = (char *)a10[6];
      if ( v28 <= v45 && *a10 >= v45 )
      {
        if ( v45[8] )
        {
          v29 = v20 + 16;
        }
        else if ( a4 )
        {
          v29 = v20 + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v29 = v20 + 32;
        }
      }
    }
    v30 = *((_DWORD *)v28 + 6);
    if ( *((_DWORD *)v28 + 7) - v30 >= v29 )
      break;
    MakeRoomForAttribute(a1, a2, v29, (__int64)a10);
    v13 = a8;
    a3 = v47;
    v18 = Size;
    v12 = a1;
    v14 = Source1;
  }
  v31 = *(_DWORD *)a10 - (_DWORD)v28;
  FileOffset.LowPart = v31;
  v32 = v58;
  if ( v31 >= *(_DWORD *)(*(_QWORD *)(v58 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200275, v27, v58 + 8, v58, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E53LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200275LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v32 + 8, v32, 200275LL);
  }
  v61 = 0LL;
  v60 = __PAIR64__(v20, v47);
  if ( a4 )
  {
    v33 = a4->Length >> 1;
    BYTE9(v60) = v33;
    v51 = 24;
    WORD5(v60) = 24;
  }
  else
  {
    v51 = WORD5(v60);
    LOBYTE(v33) = BYTE9(v60);
  }
  v48 = v33;
  WORD6(v60) = v16;
  v34 = *((_WORD *)v28 + 20);
  HIWORD(v60) = v34;
  if ( v34 > 0xF000u )
  {
    v34 = NtfsScanForFreeInstance(a1, v58, v28);
    HIWORD(v60) = v34;
    v30 = *((_DWORD *)v28 + 6);
    LOBYTE(v33) = v48;
  }
  LODWORD(v61) = Size;
  v35 = ((2 * (unsigned __int8)v33 + 7) & 0xFFF8) + 24;
  WORD2(v61) = v35;
  v36 = BYTE6(v61);
  if ( a8 )
    v36 = 1;
  v55 = v36;
  BYTE6(v61) = v36;
  v37 = &v28[v31];
  memmove(&v37[v50], v37, v30 - v31);
  v38 = Size;
  if ( Size || a4 )
  {
    *(_OWORD *)v37 = v60;
    *((_QWORD *)v37 + 2) = v61;
    if ( a4 )
    {
      memmove(&v37[v51], a4->Buffer, a4->Length);
      memset(
        &v37[v51 + (unsigned __int64)a4->Length],
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v38 = Size;
    }
    if ( Source1 )
    {
      v39 = v38;
      memmove(&v37[v35], Source1, v38);
      v40 = v54 - Size;
      v41 = v35 + v39;
    }
    else
    {
      v40 = (unsigned int)v59 & 0xFFFFFFF8;
      v41 = v35;
    }
    result = memset(&v37[v41], 0, v40);
  }
  else
  {
    result = memmove(&v28[v31], &v60, v50);
  }
  *((_DWORD *)v28 + 6) += v50;
  if ( *((_WORD *)v28 + 20) <= v34 )
    *((_WORD *)v28 + 20) = v34 + 1;
  if ( (v55 & 1) != 0 )
    ++*((_WORD *)v28 + 9);
  v43 = v58;
  if ( a9 )
  {
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v52 + 48),
                       a10[2],
                       5,
                       (__int64 *)&v28[v31],
                       v50,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(v58 + 8) << *(_BYTE *)(v52 + 492),
                       v31,
                       0,
                       *(_DWORD *)(v52 + 360)).QuadPart;
    *((_QWORD *)v28 + 1) = result;
  }
  if ( a10[5] )
    return (void *)NtfsAddToAttributeList(a1, v43, *(_QWORD *)(v43 + 8), a10);
  return result;
}
