/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00DF5F0
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0029CB8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0049898 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00DD584 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddNameToParent @ 0x1C00DDB18 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtfsCreateIndex @ 0x1C01148C4 (NtfsCreateIndex.c)
 *     NtfsAddDosOnlyName @ 0x1C01167DC (NtfsAddDosOnlyName.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsSetObjectIdInternal @ 0x1C011C64C (NtfsSetObjectIdInternal.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 *     CreateAttributeList @ 0x1C0133A04 (CreateAttributeList.c)
 *     NtfsSetFsLabelInfo @ 0x1C01393DC (NtfsSetFsLabelInfo.c)
 *     NtOfsCreateIndex @ 0x1C01466B0 (NtOfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0197C34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019A874 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E6EF0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C01EE0F0 (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00B03C8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D7220 (NtfsFindInFileRecord.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C019E054 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        void *Source1,
        unsigned int Size,
        __int16 a7,
        __int64 a8,
        char a9,
        unsigned int **a10)
{
  unsigned int v11; // ebx
  __int64 v13; // r10
  void *v14; // r8
  int v15; // r12d
  __int16 v16; // r13
  unsigned int v17; // eax
  int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // r14d
  _DWORD *v21; // rax
  int v22; // r9d
  unsigned int *v23; // rcx
  int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // r9d
  unsigned int *v28; // rbx
  unsigned int v29; // r8d
  DWORD v30; // r12d
  __int16 v31; // ax
  unsigned __int16 v32; // r14
  unsigned __int16 v33; // di
  char v34; // al
  _QWORD *v35; // r13
  unsigned int v36; // eax
  __int64 v37; // rsi
  size_t v38; // r8
  char *v39; // rcx
  void *result; // rax
  __int64 v41; // rdi
  int v42; // r9d
  unsigned int *v43; // rax
  int Length; // r8d
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-140h]
  int v46; // [rsp+40h] [rbp-128h]
  char v48; // [rsp+70h] [rbp-F8h]
  unsigned int v50; // [rsp+80h] [rbp-E8h]
  unsigned __int16 v51; // [rsp+84h] [rbp-E4h]
  __int64 v52; // [rsp+90h] [rbp-D8h]
  int v53; // [rsp+98h] [rbp-D0h]
  char v54; // [rsp+9Ch] [rbp-CCh]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-C0h]
  unsigned int *v57; // [rsp+B0h] [rbp-B8h]
  __int64 v58; // [rsp+B8h] [rbp-B0h]
  __int64 v59; // [rsp+C0h] [rbp-A8h]
  __int128 v60; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-88h]

  v11 = a3;
  v58 = a2;
  v13 = a1;
  v56 = a1;
  v14 = Source1;
  v52 = *(_QWORD *)(a2 + 88);
  v15 = 0;
  v16 = *(_WORD *)(v52 + 760) & a7;
  if ( a4 )
    v17 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0;
  v18 = Size;
  v59 = Size + 7;
  v19 = (unsigned int)v59 & 0xFFFFFFF8;
  v53 = v19;
  v20 = v17 + v19 + 24;
  v50 = v20;
  while ( 1 )
  {
    v21 = (_DWORD *)(a2 + 8);
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v19, a10);
      memset(a10, 0, 0x58uLL);
      v18 = Size;
      v13 = a1;
      v14 = Source1;
      v21 = (_DWORD *)(a2 + 8);
    }
    ++v15;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(v13, a2, v21, v11, 0LL, 0LL, 0, v14, v18, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199869, v42, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030CBDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199869LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199869LL);
      }
    }
    else
    {
      if ( NtfsLookupInFileRecord(v13, a2, v21, v11, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199800, v22, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030C78LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199800LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199800LL);
      }
      if ( (v20 > a10[1][7] - a10[1][6] && v20 >= *(_DWORD *)(v52 + 336)
         || (*(_DWORD *)(v52 + 24) & 0x40000) != 0 && v11 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(v52 + 4632) + 140) & 0x40) == 0
        || a2 == *(_QWORD *)(*(_QWORD *)(v52 + 48) + 168LL) && v11 == 32 )
      {
        LOBYTE(v46) = a9;
        LODWORD(ConstantNameB) = Size;
        return (void *)NtfsCreateNonresidentWithValue(
                         a1,
                         a2,
                         v11,
                         (int)a4,
                         Source1,
                         (SIZE_T)ConstantNameB,
                         v16,
                         0,
                         v46,
                         0,
                         (__int64)a10);
      }
    }
    v23 = a10[2];
    if ( v23 )
    {
      CcUnpinData(v23);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), a10[10], (PVOID *)a10 + 2, (PVOID *)a10 + 1, a10);
    NtfsFindInFileRecord(a1, a2, *a10, (unsigned __int64 *)a10, a3, a4, 0, Source1, Size, 0LL);
    v25 = *(unsigned int *)(v52 + 352);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v52 + 484);
    v26 = *(_QWORD *)(v52 + 48);
    v57 = (unsigned int *)v26;
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328972, v24, *(_QWORD *)(v26 + 168) + 8LL, *(_QWORD *)(v26 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x630005050CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328972LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v57 + 21) + 8, *((_QWORD *)v57 + 21), 328972LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 264), &FileOffset, v25, *(_DWORD *)(a1 + 8) & 1, (PVOID *)a10 + 2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328986LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328986LL);
    }
    v28 = a10[1];
    v57 = v28;
    v29 = v20;
    if ( a10[5] )
    {
      v43 = a10[6];
      if ( v28 <= v43 && *a10 >= v43 )
      {
        if ( *((_BYTE *)v43 + 8) )
        {
          v29 = v20 + 16;
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v29 = v20 + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    if ( v28[7] - v28[6] >= v29 )
      break;
    MakeRoomForAttribute(a1, a2);
    v11 = a3;
    v18 = Size;
    v13 = a1;
    v14 = Source1;
  }
  v30 = *(_DWORD *)a10 - (_DWORD)v28;
  FileOffset.LowPart = v30;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199971, v27, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030D23LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199971LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199971LL);
  }
  v61 = 0LL;
  v60 = __PAIR64__(v20, a3);
  if ( a4 )
  {
    v31 = a4->Length >> 1;
    BYTE9(v60) = v31;
    v51 = 24;
    WORD5(v60) = 24;
  }
  else
  {
    v51 = WORD5(v60);
    LOBYTE(v31) = BYTE9(v60);
  }
  v48 = v31;
  WORD6(v60) = v16;
  v32 = *((_WORD *)v28 + 20);
  HIWORD(v60) = v32;
  if ( v32 > 0xF000u )
  {
    v32 = NtfsScanForFreeInstance(a1, a2, v28);
    HIWORD(v60) = v32;
    LOBYTE(v31) = v48;
  }
  LODWORD(v61) = Size;
  v33 = ((2 * (unsigned __int8)v31 + 7) & 0xFFF8) + 24;
  WORD2(v61) = v33;
  v34 = BYTE6(v61);
  if ( a8 )
    v34 = 1;
  v54 = v34;
  BYTE6(v61) = v34;
  v35 = (_QWORD *)((char *)v28 + v30);
  memmove((char *)v35 + v50, v35, v28[6] - v30);
  v36 = Size;
  if ( Size || a4 )
  {
    *(_OWORD *)v35 = v60;
    v35[2] = v61;
    if ( a4 )
    {
      memmove((char *)v35 + v51, a4->Buffer, a4->Length);
      memset((char *)v35 + v51 + (unsigned __int64)a4->Length, 0, (int)(((a4->Length + 7) & 0xFFFFFFF8) - a4->Length));
      v36 = Size;
    }
    if ( Source1 )
    {
      v37 = v36;
      memmove((char *)v35 + v33, Source1, v36);
      v38 = v53 - Size;
      v39 = (char *)v35 + v33 + v37;
    }
    else
    {
      v38 = (unsigned int)v59 & 0xFFFFFFF8;
      v39 = (char *)v35 + v33;
    }
    result = memset(v39, 0, v38);
  }
  else
  {
    result = memmove((char *)v28 + v30, &v60, v50);
  }
  v28[6] += v50;
  if ( *((_WORD *)v28 + 20) <= v32 )
    *((_WORD *)v28 + 20) = v32 + 1;
  if ( (v54 & 1) != 0 )
    ++*((_WORD *)v28 + 9);
  v41 = v58;
  if ( a9 )
  {
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v52 + 48),
                       a10[2],
                       5,
                       (__int64 *)((char *)v28 + v30),
                       v50,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(v58 + 8) << *(_BYTE *)(v52 + 484),
                       v30,
                       0,
                       *(_DWORD *)(v52 + 352)).QuadPart;
    *((_QWORD *)v28 + 1) = result;
  }
  if ( a10[5] )
    return (void *)NtfsAddToAttributeList(a1, v41, *(_QWORD *)(v41 + 8), a10);
  return result;
}
