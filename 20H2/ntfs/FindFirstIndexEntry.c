/*
 * XREFs of FindFirstIndexEntry @ 0x1C00DAD20
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051920 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0058B70 (TxfClearDir.c)
 *     NtfsFindIndexEntry @ 0x1C00DE1C0 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1920 (NtfsRetrieveOtherFileName.c)
 *     NtOfsAddRecords @ 0x1C0103600 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C0103DCC (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x1C0112130 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C011E3E0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C012B4EC (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C0135764 (NtfsAddIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014DFF8 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01973A8 (NtfsFindHighestIndexEntry.c)
 *     NtOfsFindLastRecord @ 0x1C019D2D8 (NtOfsFindLastRecord.c)
 *     TxfCleanTxfDir @ 0x1C01AEDF4 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B0144 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C020EC30 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsPushIndexRoot @ 0x1C0230FE8 (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024EC24 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F0B8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C0251C18 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C0282908 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C0282A7C (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0044884 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     BinarySearchIndex @ 0x1C00DB1B0 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00DB3B0 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     PushIndexRoot @ 0x1C010648C (PushIndexRoot.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014F058 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01FF35C (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C0230E1C (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // r13
  __int64 v9; // rcx
  _QWORD *FileOffset; // rsi
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 result; // rax
  unsigned int v16; // ecx
  __int64 v17; // rax
  unsigned int *v18; // rcx
  __int64 v19; // r9
  __int64 i; // rdi
  unsigned __int16 v21; // ax
  SIZE_T v22; // rdi
  char *PoolWithTag; // r13
  __int64 v24; // rax
  char *v25; // rcx
  char *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int16 v30; // ax
  __int64 v31; // r8
  unsigned __int64 v32; // rax
  int v33; // [rsp+20h] [rbp-88h]
  __int128 v34; // [rsp+50h] [rbp-58h] BYREF
  __int128 v35; // [rsp+60h] [rbp-48h] BYREF
  _QWORD *v36; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+20h]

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
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225530LL, 1316007LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1316007LL);
  }
  v9 = *(_QWORD *)(a4 + 8);
  FileOffset = *(_QWORD **)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v9 + 8);
  FileOffset[1] = v9;
  FileOffset[4] = -1LL;
  FileOffset[5] = *(_QWORD *)(v9 + 8);
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 644);
  v11 = *(_QWORD *)a4;
  *(_QWORD *)(a4 + 320) = *(_QWORD *)a4;
  v12 = v11 + *(unsigned __int16 *)(v11 + 20);
  v37 = v12;
  FileOffset[2] = v12 + 16;
  if ( !*(_DWORD *)(a2 + 704) )
    NtfsUpdateIndexScbFromAttribute((int)a1);
  if ( a3 )
  {
    v35 = 0LL;
    v34 = 0LL;
    v13 = FileOffset[2] + *(unsigned int *)FileOffset[2];
    if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
    {
      for ( i = v13 + *(unsigned __int16 *)(v13 + 8); (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          *((_QWORD *)&v35 + 1) = i + 16;
          v31 = *(_QWORD *)(a2 + 656);
          LODWORD(v35) = *(unsigned __int16 *)(i + 10);
          *((_QWORD *)&v34 + 1) = v13 + 16;
          LODWORD(v34) = *(unsigned __int16 *)(v13 + 10);
          if ( (*(unsigned int (__fastcall **)(__int128 *, __int128 *, __int64))(a2 + 648))(&v35, &v34, v31) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (__int64)a1,
              *(_QWORD *)(a2 + 168) + 8LL,
              1316100,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *v4 >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x18100141504LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316100LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              1316100LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 176) + 784LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 176) + 780LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            (__int64)a1,
            *(_QWORD *)(a2 + 168) + 8LL,
            1316126,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *v4 >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x1820014151ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316126LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316126LL);
        }
        v13 = i;
      }
      v12 = v37;
    }
    v14 = BinarySearchIndex((int)a1, a2, a3);
    FileOffset[3] = v14;
    result = *(unsigned __int8 *)(v14 + 12);
    if ( (result & 1) != 0 )
    {
      while ( 1 )
      {
        if ( FileOffset == *(_QWORD **)(a4 + 96) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
          {
            v19 = *(_QWORD *)(a2 + 176);
            if ( (*(_DWORD *)(v19 + 4) & 0x200) == 0
              && ((*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[4] & 0x10) != 0
               || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)(unsigned __int16)*v4 + 26)
              && (*(_BYTE *)(v12 + 28) & 1) != 0
              && *(_DWORD *)(v11 + 4) >= *(_DWORD *)(v19 + 344) )
            {
              if ( (a1[3] & 0x2000) != 0 || (*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[4] & 0x10) != 0 )
              {
                v32 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                v36 = FileOffset + 8;
                if ( (unsigned __int64)(FileOffset + 8) >= v32 )
                  NtfsGrowLookupStack(a1, a2, a4, &v36);
                PushIndexRoot(a1, a2, a4);
                if ( (*(_DWORD *)(a2 + 184) & 0x80u) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFF7F);
                a1[4] &= ~0x10u;
                FileOffset = v36;
              }
              else
              {
                a1[1] |= 0x8000u;
              }
            }
          }
        }
        v16 = *(unsigned __int16 *)(a4 + 328);
        FileOffset += 8;
        if ( (unsigned __int64)FileOffset >= *(_QWORD *)(a4 + 96)
                                           + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          v21 = *(_WORD *)(a2 + 712);
          LOWORD(v36) = v21;
          if ( v21 <= (unsigned __int16)v16 )
          {
            if ( v16 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle((int)a1, v33, a2, a4, (__int64)(FileOffset - 8));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1314756LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 168) + 8,
                *(_QWORD *)(a2 + 168),
                1314756LL);
            }
            v21 = v16 + 14;
            LOWORD(v36) = v16 + 14;
            *(_WORD *)(a2 + 712) = v16 + 14;
          }
          v22 = (unsigned __int64)v21 << 6;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x4946744Eu);
          memset(PoolWithTag, 0, v22);
          memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
          v24 = *(_QWORD *)(a4 + 96);
          if ( v24 != a4 + 112 )
          {
            ExFreePoolWithTag(*(PVOID *)(a4 + 96), 0);
            v24 = *(_QWORD *)(a4 + 96);
          }
          v25 = PoolWithTag + 64;
          v26 = &PoolWithTag[-v24];
          v27 = *(unsigned __int16 *)(a4 + 328);
          *(_QWORD *)(a4 + 304) += v26;
          FileOffset = (_QWORD *)((char *)FileOffset + (_QWORD)v26);
          *(_QWORD *)(a4 + 104) += v26;
          if ( PoolWithTag + 64 < &PoolWithTag[64 * v27] )
          {
            do
            {
              v28 = *((_QWORD *)v25 + 6);
              if ( v28 )
                *((_QWORD *)v25 + 6) = &v26[v28];
              v29 = *((_QWORD *)v25 + 7);
              if ( v29 )
                *((_QWORD *)v25 + 7) = &v26[v29];
              v25 += 64;
            }
            while ( v25 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
          }
          v30 = (__int16)v36;
          *(_QWORD *)(a4 + 96) = PoolWithTag;
          v4 = (_WORD *)(a2 + 248);
          *(_WORD *)(a4 + 328) = v30;
        }
        ReadIndexBuffer((int)a1, a2, a4, (LARGE_INTEGER)FileOffset);
        v17 = BinarySearchIndex((int)a1, a2, a3);
        FileOffset[3] = v17;
        result = *(unsigned __int8 *)(v17 + 12);
        if ( (result & 1) == 0 )
          break;
        v12 = v37;
      }
    }
    *(_QWORD *)(a4 + 304) = FileOffset;
    *(_QWORD *)(a4 + 104) = FileOffset;
    if ( FileOffset != *(_QWORD **)(a4 + 96) )
    {
      v18 = (unsigned int *)FileOffset[2];
      result = *v18;
      if ( (*((_BYTE *)v18 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 168) + 8,
          1316176,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *v4 >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D00141550LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316176LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316176LL);
      }
    }
  }
  else
  {
    result = FileOffset[2];
    FileOffset[3] = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = FileOffset;
    *(_QWORD *)(a4 + 104) = FileOffset;
  }
  return result;
}
