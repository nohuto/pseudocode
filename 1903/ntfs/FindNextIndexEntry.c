/*
 * XREFs of FindNextIndexEntry @ 0x1C0102A30
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004DC64 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C00542F8 (TxfClearDir.c)
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C00CCB0C (NtOfsAddRecords.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E7850 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FE304 (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00FE668 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00FFDF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsFindIndexEntry @ 0x1C0100360 (NtfsFindIndexEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x1C0102690 (NtfsContinueIndexEnumeration.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsFindHighestIndexEntry @ 0x1C017281C (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C018A610 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01E8068 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225770 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C02282A0 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0015690 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00FFB6C (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C01034F0 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01D65C4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D67CC (NtfsAttachRepairInfo_IndexOffset.c)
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
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  unsigned __int16 *v16; // rdi
  char i; // r12
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  int v21; // r9d
  char result; // al
  int v23; // ecx
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 (__fastcall *v28)(_DWORD *, _QWORD); // rax
  int v29; // eax
  int v30; // [rsp+20h] [rbp-98h]
  __int64 v31; // [rsp+50h] [rbp-68h]
  _DWORD v32[2]; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 *v33; // [rsp+60h] [rbp-58h]
  __int128 v34; // [rsp+68h] [rbp-50h]
  char v35; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v36; // [rsp+C8h] [rbp+10h]
  __int64 v37; // [rsp+D0h] [rbp+18h]

  v37 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = &v35;
  v10 = a6;
  v14 = *(_QWORD *)(v8 + 776);
  v36 = *(_DWORD *)(v8 + 772);
  v31 = v14;
  if ( a8 )
    v9 = a8;
  *v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 644) )
    goto LABEL_28;
  v15 = *(_QWORD *)(v10 + 304);
  if ( *(_QWORD *)v15 )
    goto LABEL_5;
  if ( v15 == *(_QWORD *)(v10 + 96) )
  {
    FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
    if ( *(_QWORD *)(v15 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
    {
LABEL_28:
      *v9 = 1;
      return 0;
    }
  }
  else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, *(PVOID **)(v10 + 304)) )
  {
    goto LABEL_28;
  }
LABEL_5:
  v16 = *(unsigned __int16 **)(v15 + 24);
  for ( i = a7; ; i = 1 )
  {
    if ( i )
    {
      v18 = v16[4];
      if ( !v18 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, v10, v15, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316483LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316483LL);
      }
      v16 = (unsigned __int16 *)((char *)v16 + v18);
      v19 = *(_QWORD *)(v15 + 16);
      *(_QWORD *)(v15 + 24) = v16;
      if ( (unsigned __int64)v16 < v19 || (unsigned __int64)(v16 + 8) > v19 + *(unsigned int *)(v19 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 168) + 8,
          1316494,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F0014168ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316494LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316494LL);
      }
      while ( (v16[6] & 1) != 0 )
      {
        v26 = v15;
        v15 += 64LL;
        if ( v15 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v30, a2, v10, v26);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316513LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316513LL);
        }
        _mm_lfence();
        if ( *(_QWORD *)v15 )
        {
          CcUnpinData(*(PVOID *)v15);
          *(_QWORD *)v15 = 0LL;
        }
        ReadIndexBuffer(a1, a2, v10, (PVOID *)v15);
        v27 = *(_QWORD *)(v15 + 16);
        v16 = *(unsigned __int16 **)(v15 + 24);
        if ( (unsigned __int64)v16 < v27 || (unsigned __int64)(v16 + 8) > v27 + *(unsigned int *)(v27 + 8) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a2 + 168) + 8,
            1316531,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416B3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316531LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316531LL);
        }
      }
      if ( v15 != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(v15 + 16) + *(_QWORD *)(v15 + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 168) + 8,
          1316549,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001416C5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316549LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316549LL);
      }
    }
    if ( (v16[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v32[1] = 0;
      v33 = v16 + 8;
      v32[0] = v16[5];
      v34 = 0LL;
      if ( a4 )
      {
        *((_QWORD *)&v34 + 1) = (char *)v16 + *v16;
        LODWORD(v34) = v16[1];
        v28 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(v10 + 336);
        if ( !v28 )
          goto LABEL_18;
        v29 = v28(v32, *(_QWORD *)(v10 + 344));
        if ( !v29 )
          goto LABEL_18;
        if ( v29 == -1073741197 )
          return 0;
        v23 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 648))(v37, v32, *(_QWORD *)(a2 + 656));
        v23 = (int)a8;
        if ( !(_DWORD)a8 )
          goto LABEL_18;
      }
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 656);
      if ( a4 )
      {
        if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))NtfsIsInExpression[v20])(
               v31,
               v37,
               v16,
               a5) )
        {
          goto LABEL_17;
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsEqual + v20))(
                  v31,
                  v37,
                  v16,
                  a5) )
      {
LABEL_17:
        NtfsCheckIndexEntryFileReference(a1, (__int64)v16, a2, v21);
LABEL_18:
        *(_QWORD *)(v10 + 304) = v15;
        result = 1;
        *(_QWORD *)(v15 + 24) = v16;
        return result;
      }
      v23 = (int)a8;
    }
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v30 = 1;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                   + *(_QWORD *)(a2 + 656)))(
              v31,
              v36,
              v37,
              v16);
      LODWORD(a8) = v23;
    }
    if ( v23 != 1 )
    {
      if ( v23 )
        return 0;
      if ( !a5 )
      {
        v30 = 1;
        if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 656)))(
               v31,
               v36,
               v37,
               v16) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v24 = *(_QWORD *)(v10 + 96);
    if ( v15 == v24 )
      return 0;
    v15 -= 64LL;
    if ( !*(_QWORD *)v15 )
    {
      if ( v15 == v24 )
      {
        FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
        if ( *(_QWORD *)(v15 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
          *v9 = 1;
          return 0;
        }
      }
      else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, (PVOID *)v15) )
      {
        goto LABEL_28;
      }
    }
    v16 = *(unsigned __int16 **)(v15 + 24);
    v25 = *(_QWORD *)(v15 + 16);
    if ( (unsigned __int64)v16 < v25 || (unsigned __int64)(v16 + 8) > v25 + *(unsigned int *)(v25 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1316630,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12100141716LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316630LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316630LL);
    }
    if ( (v16[6] & 2) == 0 )
      goto LABEL_14;
  }
}
