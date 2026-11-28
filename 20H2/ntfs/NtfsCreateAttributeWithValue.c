/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C0135D00
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051920 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsReplaceFileEas @ 0x1C00F79F4 (NtfsReplaceFileEas.c)
 *     NtfsSetObjectIdInternal @ 0x1C0102F5C (NtfsSetObjectIdInternal.c)
 *     PushIndexRoot @ 0x1C010648C (PushIndexRoot.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0112924 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0134CB8 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddNameToParent @ 0x1C01352A0 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C013645C (NtfsCreateAttribute.c)
 *     NtfsCreateIndex @ 0x1C01527E0 (NtfsCreateIndex.c)
 *     NtfsAddDosOnlyName @ 0x1C015493C (NtfsAddDosOnlyName.c)
 *     CreateAttributeList @ 0x1C0172BFC (CreateAttributeList.c)
 *     NtfsSetFsLabelInfo @ 0x1C0175D58 (NtfsSetFsLabelInfo.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017A6A4 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018166C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E47C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193DAC (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C019CF6C (NtOfsCreateIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01ED254 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F00AC (NtfsCreateReparsePointInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0241D20 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C02496FC (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C0259A30 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00DD3B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DD560 (NtfsFindInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FB53C (NtfsRestartRemoveAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C010892C (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     MakeRoomForAttribute @ 0x1C0171E8C (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0175EDC (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01F4414 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        void *a5,
        unsigned int Size,
        __int16 a7,
        __int64 a8,
        char a9,
        PVOID *a10)
{
  __int64 v13; // r10
  void *v14; // rdx
  int v15; // edi
  unsigned int v16; // eax
  int v17; // ebx
  __int64 v18; // rcx
  unsigned int v19; // r14d
  _DWORD *v20; // rax
  int v21; // r9d
  PVOID v22; // rcx
  int v23; // r9d
  __int64 v24; // r8
  char *v25; // rcx
  int v26; // r9d
  char *v27; // rbx
  unsigned int v28; // r8d
  int v29; // edx
  unsigned int v30; // r12d
  __int16 v31; // di
  unsigned __int16 v32; // r14
  int v33; // eax
  char *QuadPart; // rdi
  unsigned int v35; // eax
  __int64 v36; // rsi
  size_t v37; // r8
  __int64 v38; // rcx
  void *result; // rax
  __int64 v40; // rdi
  int v41; // r9d
  char *v42; // rax
  __int64 *Bcb; // [rsp+20h] [rbp-148h]
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-140h]
  unsigned __int16 v46; // [rsp+78h] [rbp-F0h]
  unsigned __int16 v48; // [rsp+7Ch] [rbp-ECh]
  unsigned int v49; // [rsp+80h] [rbp-E8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-E0h] BYREF
  void *Src; // [rsp+90h] [rbp-D8h]
  __int64 v52; // [rsp+98h] [rbp-D0h]
  int v53; // [rsp+A0h] [rbp-C8h]
  int v54; // [rsp+A4h] [rbp-C4h]
  unsigned int v55; // [rsp+A8h] [rbp-C0h]
  __int64 v56; // [rsp+B0h] [rbp-B8h]
  char *v57; // [rsp+B8h] [rbp-B0h]
  __int64 v58; // [rsp+C0h] [rbp-A8h]
  __int128 v59; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-88h]
  __int16 v61; // [rsp+1A0h] [rbp+38h]

  v13 = a1;
  v56 = a1;
  v14 = a5;
  Src = a5;
  v52 = *(_QWORD *)(a2 + 96);
  v15 = 0;
  v61 = *(_WORD *)(v52 + 776) & a7;
  if ( a4 )
    v16 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v16 = 0;
  v17 = Size;
  v58 = Size + 7;
  v18 = (unsigned int)v58 & 0xFFFFFFF8;
  v53 = v18;
  v19 = v16 + v18 + 24;
  v49 = v19;
  while ( 1 )
  {
    v20 = (_DWORD *)(a2 + 8);
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v18, a10);
      memset(a10, 0, 0x58uLL);
      v13 = a1;
      v14 = Src;
      v20 = (_DWORD *)(a2 + 8);
    }
    ++v15;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(v13, a2, v20, a3, 0LL, 0LL, 0, v14, v17, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200210, v41, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030E12LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200210LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200210LL);
      }
    }
    else
    {
      if ( NtfsLookupInFileRecord(v13, a2, v20, a3, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200141, v21, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030DCDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200141LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200141LL);
      }
      if ( (v19 > *((_DWORD *)a10[1] + 7) - *((_DWORD *)a10[1] + 6) && v19 >= *(_DWORD *)(v52 + 344)
         || (*(_DWORD *)(v52 + 24) & 0x40000) != 0 && a3 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v52 + 4712) + 140) & 0x40) == 0
        || a2 == *(_QWORD *)(*(_QWORD *)(v52 + 48) + 168LL) && a3 == 32 )
      {
        LODWORD(ConstantNameB) = v17;
        return (void *)NtfsCreateNonresidentWithValue(
                         a1,
                         a2,
                         a3,
                         (__int128 *)a4,
                         (char *)Src,
                         (size_t)ConstantNameB,
                         v61,
                         0LL,
                         a9,
                         0,
                         a10);
      }
    }
    v22 = a10[2];
    if ( v22 )
    {
      CcUnpinData(v22);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), a10[10], a10 + 2, a10 + 1, a10);
    NtfsFindInFileRecord(a1, a2, (unsigned int *)*a10, (unsigned __int64 *)a10, a3, a4, 0, Src, Size, 0LL);
    v24 = *(unsigned int *)(v52 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v52 + 492);
    v25 = *(char **)(v52 + 48);
    v57 = v25;
    if ( FileOffset.QuadPart + v24 > *((_QWORD *)v25 + 3) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, v23, *((_QWORD *)v25 + 21) + 8LL, *((_QWORD *)v25 + 21), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v57 + 21) + 8, *((_QWORD *)v57 + 21), 329301LL);
    }
    if ( !CcPinMappedData(*((PFILE_OBJECT *)v25 + 33), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, a10 + 2) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
    v27 = (char *)a10[1];
    v57 = v27;
    v28 = v19;
    if ( a10[5] )
    {
      v42 = (char *)a10[6];
      if ( v27 <= v42 && *a10 >= v42 )
      {
        if ( v42[8] )
        {
          v28 = v19 + 16;
        }
        else if ( a4 )
        {
          v28 = v19 + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v28 = v19 + 32;
        }
      }
    }
    v29 = *((_DWORD *)v27 + 6);
    if ( *((_DWORD *)v27 + 7) - v29 >= v28 )
      break;
    MakeRoomForAttribute(a1, a2);
    v13 = a1;
    v17 = Size;
    v14 = Src;
  }
  v30 = *(_DWORD *)a10 - (_DWORD)v27;
  v55 = v30;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200312, v26, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E78LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200312LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200312LL);
  }
  v60 = 0LL;
  v59 = __PAIR64__(v19, a3);
  if ( a4 )
  {
    v31 = a4->Length >> 1;
    BYTE9(v59) = v31;
    v48 = 24;
    WORD5(v59) = 24;
  }
  else
  {
    v48 = WORD5(v59);
    LOBYTE(v31) = BYTE9(v59);
  }
  WORD6(v59) = v61;
  v32 = *((_WORD *)v27 + 20);
  HIWORD(v59) = v32;
  if ( v32 > 0xF000u )
  {
    v32 = NtfsScanForFreeInstance(a1, a2, v27);
    HIWORD(v59) = v32;
    v29 = *((_DWORD *)v27 + 6);
  }
  LODWORD(v60) = Size;
  v46 = ((2 * (unsigned __int8)v31 + 7) & 0xFFF8) + 24;
  WORD2(v60) = v46;
  v33 = BYTE6(v60);
  if ( a8 )
    v33 = 1;
  v54 = v33;
  BYTE6(v60) = v33;
  QuadPart = &v27[v30];
  FileOffset.QuadPart = (LONGLONG)QuadPart;
  memmove(&QuadPart[v49], QuadPart, v29 - v30);
  v35 = Size;
  if ( Size || a4 )
  {
    *(_OWORD *)QuadPart = v59;
    *((_QWORD *)QuadPart + 2) = v60;
    if ( a4 )
    {
      memmove((void *)(v48 + FileOffset.QuadPart), a4->Buffer, a4->Length);
      QuadPart = (char *)FileOffset.QuadPart;
      memset(
        (void *)(FileOffset.QuadPart + v48 + (unsigned __int64)a4->Length),
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v35 = Size;
    }
    if ( Src )
    {
      v36 = v35;
      memmove((void *)(v46 + FileOffset.QuadPart), Src, v35);
      v37 = v53 - Size;
      v38 = v46 + v36;
      QuadPart = (char *)FileOffset.QuadPart;
    }
    else
    {
      v37 = (unsigned int)v58 & 0xFFFFFFF8;
      v38 = v46;
    }
    result = memset(&QuadPart[v38], 0, v37);
  }
  else
  {
    result = memmove(&v27[v30], &v59, v49);
  }
  *((_DWORD *)v27 + 6) += v49;
  if ( *((_WORD *)v27 + 20) <= v32 )
    *((_WORD *)v27 + 20) = v32 + 1;
  if ( (v54 & 1) != 0 )
    ++*((_WORD *)v27 + 9);
  if ( a9 )
  {
    Bcb = (__int64 *)QuadPart;
    v40 = a1;
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v52 + 48),
                       a10[2],
                       5,
                       Bcb,
                       v49,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v52 + 492),
                       v30,
                       0,
                       *(_DWORD *)(v52 + 360)).QuadPart;
    *((_QWORD *)v27 + 1) = result;
  }
  else
  {
    v40 = a1;
  }
  if ( a10[5] )
    return (void *)NtfsAddToAttributeList(v40, a2, *(_QWORD *)(a2 + 8), a10);
  return result;
}
