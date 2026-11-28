/*
 * XREFs of FindNextIndexEntry @ 0x1C00E14E0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051920 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0058B70 (TxfClearDir.c)
 *     NtfsFindIndexEntry @ 0x1C00DE1C0 (NtfsFindIndexEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E1140 (NtfsContinueIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1920 (NtfsRetrieveOtherFileName.c)
 *     NtOfsAddRecords @ 0x1C0103600 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C0103DCC (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x1C0112130 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C011E3E0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C012B4EC (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C0135764 (NtfsAddIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014DFF8 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01973A8 (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C01AEDF4 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B0144 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C020EC30 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024EC24 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F0B8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C0251C18 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C0282908 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C0282A7C (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0002A80 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     ReadIndexBuffer @ 0x1C00DB3B0 (ReadIndexBuffer.c)
 *     FindMoveableIndexRoot @ 0x1C00E1D28 (FindMoveableIndexRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01FF35C (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FF550 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall FindNextIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        char *a8)
{
  __int64 v8; // rax
  char *v9; // r14
  __int64 v10; // rbp
  unsigned __int64 FileOffset; // rbx
  unsigned __int16 *v15; // rdi
  char i; // r12
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  int v20; // r9d
  char result; // al
  int v22; // edx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  unsigned __int64 v27; // rax
  __int64 (__fastcall *v28)(_DWORD *, _QWORD); // rax
  int v29; // eax
  int v30; // [rsp+20h] [rbp-98h]
  unsigned int v31; // [rsp+50h] [rbp-68h]
  __int64 v32; // [rsp+58h] [rbp-60h]
  _DWORD v33[2]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp-50h]
  __int128 v35; // [rsp+70h] [rbp-48h]
  char v36; // [rsp+C0h] [rbp+8h] BYREF
  int v37; // [rsp+C8h] [rbp+10h]
  __int64 v38; // [rsp+D0h] [rbp+18h]

  v38 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = &v36;
  v10 = a6;
  v37 = 0;
  v31 = *(_DWORD *)(v8 + 780);
  v32 = *(_QWORD *)(v8 + 784);
  if ( a8 )
    v9 = a8;
  *v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 644) )
    goto LABEL_28;
  FileOffset = *(_QWORD *)(v10 + 304);
  if ( *(_QWORD *)FileOffset )
    goto LABEL_5;
  if ( FileOffset == *(_QWORD *)(v10 + 96) )
  {
    FindMoveableIndexRoot(a1, a2, v10);
    if ( *(_QWORD *)(FileOffset + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
    {
LABEL_28:
      *v9 = 1;
      return 0;
    }
  }
  else if ( !ReadIndexBuffer(a1, a2, 0LL, 5, v10, *(LARGE_INTEGER *)(v10 + 304)) )
  {
    goto LABEL_28;
  }
LABEL_5:
  v15 = *(unsigned __int16 **)(FileOffset + 24);
  for ( i = a7; ; i = 1 )
  {
    if ( i )
    {
      v17 = v15[4];
      if ( !(_WORD)v17 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, v10, FileOffset, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316555LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316555LL);
      }
      v15 = (unsigned __int16 *)((char *)v15 + v17);
      v18 = *(_QWORD *)(FileOffset + 16);
      *(_QWORD *)(FileOffset + 24) = v15;
      if ( (unsigned __int64)v15 < v18 || (unsigned __int64)(v15 + 8) > v18 + *(unsigned int *)(v18 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 168) + 8,
          1316566,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F001416D6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316566LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316566LL);
      }
      while ( (v15[6] & 1) != 0 )
      {
        v25 = FileOffset;
        FileOffset += 64LL;
        v26 = *(_QWORD *)((char *)v15 + v15[4] - 8);
        if ( FileOffset >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v30, a2, v10, v25);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316585LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316585LL);
        }
        _mm_lfence();
        if ( *(_QWORD *)FileOffset )
        {
          CcUnpinData(*(PVOID *)FileOffset);
          *(_QWORD *)FileOffset = 0LL;
        }
        ReadIndexBuffer(a1, a2, v26, 4, v10, (LARGE_INTEGER)FileOffset);
        v27 = *(_QWORD *)(FileOffset + 16);
        v15 = *(unsigned __int16 **)(FileOffset + 24);
        if ( (unsigned __int64)v15 < v27 || (unsigned __int64)(v15 + 8) > v27 + *(unsigned int *)(v27 + 8) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a2 + 168) + 8,
            1316603,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416FBLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316603LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316603LL);
        }
      }
      if ( FileOffset != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(FileOffset + 16) + *(_QWORD *)(FileOffset + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 168) + 8,
          1316621,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B0014170DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316621LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316621LL);
      }
    }
    if ( (v15[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v33[1] = 0;
      v34 = v15 + 8;
      v33[0] = v15[5];
      v35 = 0LL;
      if ( a4 )
      {
        *((_QWORD *)&v35 + 1) = (char *)v15 + *v15;
        LODWORD(v35) = v15[1];
        v28 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(v10 + 336);
        if ( !v28 )
          goto LABEL_18;
        v29 = v28(v33, *(_QWORD *)(v10 + 344));
        if ( !v29 )
          goto LABEL_18;
        if ( v29 == -1073741197 )
          return 0;
        v22 = 1;
        v37 = 1;
      }
      else
      {
        v37 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 648))(v38, v33, *(_QWORD *)(a2 + 656));
        v22 = v37;
        if ( !v37 )
          goto LABEL_18;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 656);
      if ( a4 )
      {
        if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))NtfsIsInExpression[v19])(
               v32,
               v38,
               v15,
               a5) )
        {
          goto LABEL_17;
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsEqual + v19))(
                  v32,
                  v38,
                  v15,
                  a5) )
      {
LABEL_17:
        NtfsCheckIndexEntryFileReference(a1, (__int64)v15, a2, v20);
LABEL_18:
        *(_QWORD *)(v10 + 304) = FileOffset;
        result = 1;
        *(_QWORD *)(FileOffset + 24) = v15;
        return result;
      }
      v22 = v37;
    }
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v30 = 1;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                   + *(_QWORD *)(a2 + 656)))(
              v32,
              v31,
              v38,
              v15);
      v37 = v22;
    }
    if ( v22 != 1 )
    {
      if ( v22 )
        return 0;
      if ( !a5 )
      {
        v30 = 1;
        if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 656)))(
               v32,
               v31,
               v38,
               v15) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v23 = *(_QWORD *)(v10 + 96);
    if ( FileOffset == v23 )
      return 0;
    FileOffset -= 64LL;
    if ( !*(_QWORD *)FileOffset )
    {
      if ( FileOffset == v23 )
      {
        FindMoveableIndexRoot(a1, a2, v10);
        if ( *(_QWORD *)(FileOffset + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
          *v9 = 1;
          return 0;
        }
      }
      else if ( !ReadIndexBuffer(a1, a2, 0LL, 5, v10, (LARGE_INTEGER)FileOffset) )
      {
        goto LABEL_28;
      }
    }
    v15 = *(unsigned __int16 **)(FileOffset + 24);
    v24 = *(_QWORD *)(FileOffset + 16);
    if ( (unsigned __int64)v15 < v24 || (unsigned __int64)(v15 + 8) > v24 + *(unsigned int *)(v24 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1316702,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1210014175ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316702LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316702LL);
    }
    if ( (v15[6] & 2) == 0 )
      goto LABEL_14;
  }
}
