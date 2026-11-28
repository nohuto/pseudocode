/*
 * XREFs of FindNextIndexEntry @ 0x1C00D44D0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0049898 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C00A3008 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D4170 (NtfsContinueIndexEnumeration.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtfsFindHighestIndexEntry @ 0x1C014EE84 (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C0167114 (TxfEnumerateTxfDir.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01F60C4 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C000D7E0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00D13EC (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01A86DC (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall FindNextIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        BOOLEAN a5,
        __int64 a6,
        char a7,
        char *a8)
{
  __int64 v8; // rax
  char *v9; // r15
  __int64 v10; // rsi
  const WCHAR *v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int16 *v15; // rdi
  char i; // r12
  unsigned __int16 v17; // ax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 (__fastcall *v20)(); // rax
  BOOLEAN IsNameInUnUpcasedExpression; // al
  int v22; // r9d
  char result; // al
  __int64 v24; // r8
  USHORT v25; // cx
  USHORT v26; // ax
  int v27; // ecx
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 (__fastcall *v32)(int *, _QWORD); // rax
  int v33; // eax
  int v34; // [rsp+28h] [rbp-A9h]
  const WCHAR *UpcaseTable; // [rsp+58h] [rbp-79h]
  __int16 v36; // [rsp+60h] [rbp-71h] BYREF
  __int16 v37; // [rsp+62h] [rbp-6Fh]
  unsigned __int16 *v38; // [rsp+68h] [rbp-69h]
  __int16 v39; // [rsp+70h] [rbp-61h] BYREF
  __int16 v40; // [rsp+72h] [rbp-5Fh]
  __int64 v41; // [rsp+78h] [rbp-59h]
  UNICODE_STRING ConstantNameB; // [rsp+80h] [rbp-51h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+90h] [rbp-41h] BYREF
  int v44; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int16 *v45; // [rsp+A8h] [rbp-29h]
  int v46; // [rsp+B0h] [rbp-21h]
  char *v47; // [rsp+B8h] [rbp-19h]
  char v48; // [rsp+118h] [rbp+47h] BYREF
  unsigned int v49; // [rsp+120h] [rbp+4Fh]
  __int64 v50; // [rsp+128h] [rbp+57h]
  char v51; // [rsp+130h] [rbp+5Fh]

  v51 = a4;
  v50 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = &v48;
  v10 = a6;
  v13 = *(const WCHAR **)(v8 + 768);
  v49 = *(_DWORD *)(v8 + 764);
  UpcaseTable = v13;
  if ( a8 )
    v9 = a8;
  *v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 640) )
  {
    *v9 = 1;
    return 0;
  }
  v14 = *(_QWORD *)(v10 + 304);
  if ( *(_QWORD *)v14 )
    goto LABEL_5;
  if ( v14 == *(_QWORD *)(v10 + 96) )
  {
    FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
    if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
    {
LABEL_34:
      *v9 = 1;
      return 0;
    }
  }
  else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, *(PVOID **)(v10 + 304)) )
  {
    goto LABEL_34;
  }
LABEL_5:
  v15 = *(unsigned __int16 **)(v14 + 24);
  for ( i = a7; ; i = 1 )
  {
    if ( i )
    {
      v17 = v15[4];
      if ( !v17 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, v10, v14, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316478LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316478LL);
      }
      v15 = (unsigned __int16 *)((char *)v15 + v17);
      v18 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 24) = v15;
      if ( (unsigned __int64)v15 < v18 || (unsigned __int64)(v15 + 8) > v18 + *(unsigned int *)(v18 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316489,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F00141689LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316489LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316489LL);
      }
      while ( (v15[6] & 1) != 0 )
      {
        v30 = v14;
        v14 += 64LL;
        if ( v14 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v34, a2, v10, v30);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316508LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316508LL);
        }
        _mm_lfence();
        if ( *(_QWORD *)v14 )
        {
          CcUnpinData(*(PVOID *)v14);
          *(_QWORD *)v14 = 0LL;
        }
        ReadIndexBuffer(a1, a2, v10, (PVOID *)v14);
        v31 = *(_QWORD *)(v14 + 16);
        v15 = *(unsigned __int16 **)(v14 + 24);
        if ( (unsigned __int64)v15 < v31 || (unsigned __int64)(v15 + 8) > v31 + *(unsigned int *)(v31 + 8) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2,
            1316526,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416AELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316526LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316526LL);
        }
      }
      if ( v14 != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(v14 + 16) + *(_QWORD *)(v14 + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316544,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001416C0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316544LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316544LL);
      }
    }
    if ( (v15[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v45 = v15 + 8;
      v44 = v15[5];
      if ( v51 )
      {
        v47 = (char *)v15 + *v15;
        v46 = v15[1];
        v32 = *(__int64 (__fastcall **)(int *, _QWORD))(v10 + 336);
        if ( !v32 )
          goto LABEL_21;
        v33 = v32(&v44, *(_QWORD *)(v10 + 344));
        if ( !v33 )
          goto LABEL_21;
        if ( v33 == -1073741197 )
          return 0;
        v24 = v50;
        v27 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(a2 + 648))(v50, &v44, *(_QWORD *)(a2 + 656));
        v27 = (int)a8;
        if ( !(_DWORD)a8 )
          goto LABEL_21;
        v24 = v50;
      }
      goto LABEL_27;
    }
    v19 = *(_QWORD *)(a2 + 656);
    if ( v51 )
    {
      v20 = NtfsIsInExpression[v19];
      if ( v20 == NtfsFileIsInExpression )
      {
        if ( *(_DWORD *)v15 < 0x10u )
        {
          v24 = v50;
          v27 = (int)a8;
          goto LABEL_27;
        }
        v40 = 2 * *(unsigned __int8 *)(v50 + 64);
        v39 = v40;
        v41 = v50 + 66;
        v37 = 2 * *((unsigned __int8 *)v15 + 80);
        v36 = v37;
        v38 = v15 + 41;
        IsNameInUnUpcasedExpression = FsRtlIsNameInUnUpcasedExpression(&v39, &v36, a5, UpcaseTable);
      }
      else
      {
LABEL_66:
        IsNameInUnUpcasedExpression = ((__int64 (__fastcall *)(const WCHAR *, __int64, unsigned __int16 *, _QWORD))v20)(
                                        UpcaseTable,
                                        v50,
                                        v15,
                                        a5);
      }
LABEL_19:
      if ( IsNameInUnUpcasedExpression )
        goto LABEL_20;
      goto LABEL_25;
    }
    v20 = *(&NtfsIsEqual + v19);
    if ( (char *)v20 != (char *)NtfsFileIsEqual )
      goto LABEL_66;
    v24 = v50;
    v25 = 2 * *((unsigned __int8 *)v15 + 80);
    ConstantNameB.Buffer = (PWCH)(v15 + 41);
    ConstantNameB.MaximumLength = v25;
    v26 = 2 * *(unsigned __int8 *)(v50 + 64);
    ConstantNameA.Buffer = (PWCH)(v50 + 66);
    ConstantNameA.MaximumLength = v26;
    ConstantNameA.Length = v26;
    ConstantNameB.Length = v25;
    if ( a5 )
    {
      IsNameInUnUpcasedExpression = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a5, UpcaseTable);
      goto LABEL_19;
    }
    if ( v26 != v25 )
      goto LABEL_26;
    if ( !memcmp((const void *)(v50 + 66), v15 + 41, v26) )
    {
LABEL_20:
      NtfsCheckIndexEntryFileReference(a1, (__int64)v15, a2, v22);
LABEL_21:
      *(_QWORD *)(v10 + 304) = v14;
      result = 1;
      *(_QWORD *)(v14 + 24) = v15;
      return result;
    }
LABEL_25:
    v24 = v50;
LABEL_26:
    v27 = (int)a8;
LABEL_27:
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v34 = 1;
      v27 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 656)))(
              UpcaseTable,
              v49,
              v24,
              v15);
      LODWORD(a8) = v27;
    }
    if ( v27 != 1 )
    {
      if ( v27 )
        return 0;
      if ( !a5 )
      {
        v34 = 1;
        if ( ((unsigned int (__fastcall *)(const WCHAR *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                               + *(_QWORD *)(a2 + 656)))(
               UpcaseTable,
               v49,
               v50,
               v15) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v28 = *(_QWORD *)(v10 + 96);
    if ( v14 == v28 )
      return 0;
    v14 -= 64LL;
    if ( !*(_QWORD *)v14 )
    {
      if ( v14 == v28 )
      {
        FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
        if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
LABEL_85:
          *v9 = 1;
          return 0;
        }
      }
      else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, (PVOID *)v14) )
      {
        goto LABEL_85;
      }
    }
    v15 = *(unsigned __int16 **)(v14 + 24);
    v29 = *(_QWORD *)(v14 + 16);
    if ( (unsigned __int64)v15 < v29 || (unsigned __int64)(v15 + 8) > v29 + *(unsigned int *)(v29 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1316625,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12100141711LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316625LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316625LL);
    }
    if ( (v15[6] & 2) == 0 )
      goto LABEL_14;
  }
}
