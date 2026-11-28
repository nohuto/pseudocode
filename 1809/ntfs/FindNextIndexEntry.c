/*
 * XREFs of FindNextIndexEntry @ 0x1C00BE590
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D754 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B9C34 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsFindIndexEntry @ 0x1C00BB660 (NtfsFindIndexEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00BE1F0 (NtfsContinueIndexEnumeration.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0159CE0 (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01850D4 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01D47EC (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C021897C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0218DF0 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C021BA34 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0006AE0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00BB3E4 (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01C3F64 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01C416C (NtfsAttachRepairInfo_IndexOffset.c)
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
  __int64 (__fastcall *v28)(int *, _QWORD); // rax
  int v29; // eax
  int v30; // [rsp+20h] [rbp-98h]
  __int64 v31; // [rsp+50h] [rbp-68h]
  int v32; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 *v33; // [rsp+60h] [rbp-58h]
  int v34; // [rsp+68h] [rbp-50h]
  char *v35; // [rsp+70h] [rbp-48h]
  char v36; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+C8h] [rbp+10h]
  __int64 v38; // [rsp+D0h] [rbp+18h]

  v38 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = &v36;
  v10 = a6;
  v14 = *(_QWORD *)(v8 + 768);
  v37 = *(_DWORD *)(v8 + 764);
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
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, v10, v15, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316503LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316503LL);
      }
      v16 = (unsigned __int16 *)((char *)v16 + v18);
      v19 = *(_QWORD *)(v15 + 16);
      *(_QWORD *)(v15 + 24) = v16;
      if ( (unsigned __int64)v16 < v19 || (unsigned __int64)(v16 + 8) > v19 + *(unsigned int *)(v19 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316514,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F001416A2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316514LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316514LL);
      }
      while ( (v16[6] & 1) != 0 )
      {
        v26 = v15;
        v15 += 64LL;
        if ( v15 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v30, a2, v10, v26);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316533LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316533LL);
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
            2,
            1316551,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416C7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316551LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316551LL);
        }
      }
      if ( v15 != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(v15 + 16) + *(_QWORD *)(v15 + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316569,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001416D9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316569LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316569LL);
      }
    }
    if ( (v16[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v33 = v16 + 8;
      v32 = v16[5];
      if ( a4 )
      {
        v35 = (char *)v16 + *v16;
        v34 = v16[1];
        v28 = *(__int64 (__fastcall **)(int *, _QWORD))(v10 + 336);
        if ( !v28 )
          goto LABEL_18;
        v29 = v28(&v32, *(_QWORD *)(v10 + 344));
        if ( !v29 )
          goto LABEL_18;
        if ( v29 == -1073741197 )
          return 0;
        v23 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(a2 + 648))(v38, &v32, *(_QWORD *)(a2 + 656));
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
               v38,
               v16,
               a5) )
        {
          goto LABEL_17;
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsEqual + v20))(
                  v31,
                  v38,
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
              v37,
              v38,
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
               v37,
               v38,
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
        2,
        1316650,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1210014172ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316650LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316650LL);
    }
    if ( (v16[6] & 2) == 0 )
      goto LABEL_14;
  }
}
