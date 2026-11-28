/*
 * XREFs of FindFirstIndexEntry @ 0x1C0102E70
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
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsFindHighestIndexEntry @ 0x1C017281C (NtfsFindHighestIndexEntry.c)
 *     NtOfsFindLastRecord @ 0x1C0174A04 (NtOfsFindLastRecord.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C018A610 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01E8068 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsPushIndexRoot @ 0x1C020C140 (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225770 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C02282A0 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0042684 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     PushIndexRoot @ 0x1C00B4574 (PushIndexRoot.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FF214 (NtfsUpdateIndexScbFromAttribute.c)
 *     BinarySearchIndex @ 0x1C0103300 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C01034F0 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01D65C4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C020BF78 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // r12
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // r13
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 result; // rax
  unsigned int v16; // ecx
  __int64 v17; // rax
  unsigned int *v18; // rcx
  __int64 v19; // r9
  __int64 i; // rdi
  unsigned __int16 v21; // r12
  char *PoolWithTag; // r13
  __int64 v23; // rax
  char *v24; // rcx
  char *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r8
  unsigned __int64 v30; // rax
  int v31; // [rsp+20h] [rbp-98h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h] BYREF
  __int64 v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+70h] [rbp-48h]
  __int64 v37; // [rsp+C8h] [rbp+10h]
  unsigned __int64 v38; // [rsp+D8h] [rbp+20h] BYREF

  v4 = (_WORD *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225530LL, 1315943LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1315943LL);
  }
  v9 = *(_QWORD *)(a4 + 8);
  v10 = *(_QWORD *)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v10 + 8) = v9;
  *(_QWORD *)(v10 + 32) = -1LL;
  *(_QWORD *)(v10 + 40) = *(_QWORD *)(v9 + 8);
  v11 = *(_QWORD *)a4;
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 644);
  *(_QWORD *)(a4 + 320) = v11;
  v12 = v11 + *(unsigned __int16 *)(v11 + 20);
  v37 = v11;
  v32 = v12;
  *(_QWORD *)(v10 + 16) = v12 + 16;
  if ( !*(_DWORD *)(a2 + 704) )
    NtfsUpdateIndexScbFromAttribute((__int64)a1, a2, v11, 0);
  if ( a3 )
  {
    v35 = 0LL;
    v36 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v13 = *(_QWORD *)(v10 + 16) + **(unsigned int **)(v10 + 16);
    if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
    {
      for ( i = v13 + *(unsigned __int16 *)(v13 + 8); (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          v36 = i + 16;
          v29 = *(_QWORD *)(a2 + 656);
          LODWORD(v35) = *(unsigned __int16 *)(i + 10);
          v34 = v13 + 16;
          LODWORD(v33) = *(unsigned __int16 *)(v13 + 10);
          if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 648))(&v35, &v33, v29) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (__int64)a1,
              *(_QWORD *)(a2 + 168) + 8LL,
              1316036,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *v4 >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x181001414C4LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316036LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              1316036LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 176) + 776LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 176) + 772LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            (__int64)a1,
            *(_QWORD *)(a2 + 168) + 8LL,
            1316054,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *v4 >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x182001414D6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316054LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316054LL);
        }
        v13 = i;
      }
      v11 = v37;
    }
    v14 = BinarySearchIndex((int)a1, a3);
    *(_QWORD *)(v10 + 24) = v14;
    result = *(unsigned __int8 *)(v14 + 12);
    if ( (result & 1) != 0 )
    {
      while ( 1 )
      {
        if ( v10 == *(_QWORD *)(a4 + 96) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
          {
            v19 = *(_QWORD *)(a2 + 176);
            if ( (*(_DWORD *)(v19 + 4) & 0x200) == 0
              && ((*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0
               || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)(unsigned __int16)*v4 + 26)
              && (*(_BYTE *)(v12 + 28) & 1) != 0
              && *(_DWORD *)(v11 + 4) >= *(_DWORD *)(v19 + 344) )
            {
              if ( (a1[2] & 0x2000) != 0 || (*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0 )
              {
                v30 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                v38 = v10 + 64;
                if ( v10 + 64 >= v30 )
                  NtfsGrowLookupStack(a1, a2, a4, &v38);
                PushIndexRoot((__int64)a1, a2, (unsigned __int16 *)a4);
                if ( (*(_DWORD *)(a2 + 184) & 0x80u) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFF7F);
                a1[3] &= ~0x10u;
                v10 = v38;
              }
              else
              {
                a1[1] |= 0x8000u;
              }
            }
          }
        }
        v16 = *(unsigned __int16 *)(a4 + 328);
        v10 += 64LL;
        if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          v21 = *(_WORD *)(a2 + 712);
          if ( v21 <= (unsigned __int16)v16 )
          {
            if ( v16 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle((int)a1, v31, a2, a4, v10 - 64);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1314716LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 168) + 8,
                *(_QWORD *)(a2 + 168),
                1314716LL);
            }
            v21 = v16 + 14;
            *(_WORD *)(a2 + 712) = v16 + 14;
          }
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)v21 << 6, 0x4946744Eu);
          memset(PoolWithTag, 0, (unsigned __int64)v21 << 6);
          memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
          v23 = *(_QWORD *)(a4 + 96);
          if ( v23 != a4 + 112 )
          {
            ExFreePoolWithTag(*(PVOID *)(a4 + 96), 0);
            v23 = *(_QWORD *)(a4 + 96);
          }
          v24 = PoolWithTag + 64;
          v25 = &PoolWithTag[-v23];
          v26 = *(unsigned __int16 *)(a4 + 328);
          *(_QWORD *)(a4 + 304) += v25;
          v10 += (unsigned __int64)v25;
          *(_QWORD *)(a4 + 104) += v25;
          if ( PoolWithTag + 64 < &PoolWithTag[64 * v26] )
          {
            do
            {
              v27 = *((_QWORD *)v24 + 6);
              if ( v27 )
                *((_QWORD *)v24 + 6) = &v25[v27];
              v28 = *((_QWORD *)v24 + 7);
              if ( v28 )
                *((_QWORD *)v24 + 7) = &v25[v28];
              v24 += 64;
            }
            while ( v24 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
          }
          *(_QWORD *)(a4 + 96) = PoolWithTag;
          v12 = v32;
          *(_WORD *)(a4 + 328) = v21;
          v4 = (_WORD *)(a2 + 248);
        }
        ReadIndexBuffer((int)a1, a2, a4, (PVOID *)v10);
        v17 = BinarySearchIndex((int)a1, a3);
        *(_QWORD *)(v10 + 24) = v17;
        result = *(unsigned __int8 *)(v17 + 12);
        if ( (result & 1) == 0 )
          break;
        v11 = v37;
      }
    }
    *(_QWORD *)(a4 + 304) = v10;
    *(_QWORD *)(a4 + 104) = v10;
    if ( v10 != *(_QWORD *)(a4 + 96) )
    {
      v18 = *(unsigned int **)(v10 + 16);
      result = *v18;
      if ( (*((_BYTE *)v18 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 168) + 8,
          1316104,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *v4 >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D00141508LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316104LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316104LL);
      }
    }
  }
  else
  {
    result = *(_QWORD *)(v10 + 16);
    *(_QWORD *)(v10 + 24) = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = v10;
    *(_QWORD *)(a4 + 104) = v10;
  }
  return result;
}
