/*
 * XREFs of FindFirstIndexEntry @ 0x1C00BE9C0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D754 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B9C34 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsFindIndexEntry @ 0x1C00BB660 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0159CE0 (NtfsFindHighestIndexEntry.c)
 *     NtOfsFindLastRecord @ 0x1C016C9B4 (NtOfsFindLastRecord.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01850D4 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01D47EC (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsPushIndexRoot @ 0x1C01F9510 (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C021897C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0218DF0 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C021BA34 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0040834 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     BinarySearchIndex @ 0x1C00BEE40 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01C3F64 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C01F9348 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // r12
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // r13
  unsigned int *v13; // rcx
  __int64 v14; // rax
  char *v15; // r9
  __int64 v16; // rax
  __int64 result; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax
  unsigned int *v20; // rcx
  __int64 v21; // r9
  char *i; // rdi
  unsigned __int16 v23; // r12
  char *PoolWithTag; // r13
  __int64 v25; // rax
  char *v26; // rcx
  char *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int64 v32; // rax
  int v33; // [rsp+20h] [rbp-98h]
  __int64 v34; // [rsp+50h] [rbp-68h]
  int v35; // [rsp+58h] [rbp-60h] BYREF
  char *v36; // [rsp+60h] [rbp-58h]
  int v37; // [rsp+68h] [rbp-50h] BYREF
  char *v38; // [rsp+70h] [rbp-48h]
  __int64 v39; // [rsp+C8h] [rbp+10h]
  unsigned __int64 v40; // [rsp+D8h] [rbp+20h] BYREF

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
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225530LL, 1315963LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1315963LL);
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
  v39 = v11;
  v34 = v12;
  v13 = (unsigned int *)(v12 + 16);
  *(_QWORD *)(v10 + 16) = v12 + 16;
  if ( !*(_DWORD *)(a2 + 704) )
  {
    NtfsUpdateIndexScbFromAttribute((__int64)a1, a2, v11, 0);
    v13 = *(unsigned int **)(v10 + 16);
  }
  v14 = *v13;
  if ( a3 )
  {
    v15 = (char *)v13 + v14;
    if ( (*((_BYTE *)v13 + v14 + 12) & 2) == 0 )
    {
      for ( i = &v15[*((unsigned __int16 *)v15 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          v38 = i + 16;
          v31 = *(_QWORD *)(a2 + 656);
          v37 = *((unsigned __int16 *)i + 5);
          v36 = v15 + 16;
          v35 = *((unsigned __int16 *)v15 + 5);
          if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 648))(&v37, &v35, v31) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (__int64)a1,
              *(_QWORD *)(a2 + 168) + 8LL,
              1316056,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *v4 >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x181001414D8LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316056LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              1316056LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 176) + 768LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 176) + 764LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            (__int64)a1,
            *(_QWORD *)(a2 + 168) + 8LL,
            1316074,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *v4 >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x182001414EALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316074LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316074LL);
        }
        v15 = i;
      }
      v11 = v39;
    }
    v16 = BinarySearchIndex((int)a1, a2, a3);
    *(_QWORD *)(v10 + 24) = v16;
    result = *(unsigned __int8 *)(v16 + 12);
    if ( (result & 1) != 0 )
    {
      while ( 1 )
      {
        if ( v10 == *(_QWORD *)(a4 + 96) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
          {
            v21 = *(_QWORD *)(a2 + 176);
            if ( (*(_DWORD *)(v21 + 4) & 0x200) == 0
              && ((*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0
               || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)(unsigned __int16)*v4 + 26)
              && (*(_BYTE *)(v12 + 28) & 1) != 0
              && *(_DWORD *)(v11 + 4) >= *(_DWORD *)(v21 + 336) )
            {
              if ( (a1[2] & 0x2000) != 0 || (*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0 )
              {
                v32 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                v40 = v10 + 64;
                if ( v10 + 64 >= v32 )
                  NtfsGrowLookupStack(a1, a2, a4, &v40);
                PushIndexRoot((_DWORD)a1);
                if ( (*(_DWORD *)(a2 + 184) & 0x80u) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFF7F);
                a1[3] &= ~0x10u;
                v10 = v40;
              }
              else
              {
                a1[1] |= 0x8000u;
              }
            }
          }
        }
        v18 = *(unsigned __int16 *)(a4 + 328);
        v10 += 64LL;
        if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          v23 = *(_WORD *)(a2 + 712);
          if ( v23 <= (unsigned __int16)v18 )
          {
            if ( v18 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle((int)a1, v33, a2, a4, v10 - 64);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1314736LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 168) + 8,
                *(_QWORD *)(a2 + 168),
                1314736LL);
            }
            v23 = v18 + 14;
            *(_WORD *)(a2 + 712) = v18 + 14;
          }
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)v23 << 6, 0x4946744Eu);
          memset(PoolWithTag, 0, (unsigned __int64)v23 << 6);
          memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
          v25 = *(_QWORD *)(a4 + 96);
          if ( v25 != a4 + 112 )
          {
            ExFreePoolWithTag(*(PVOID *)(a4 + 96), 0);
            v25 = *(_QWORD *)(a4 + 96);
          }
          v26 = PoolWithTag + 64;
          v27 = &PoolWithTag[-v25];
          v28 = *(unsigned __int16 *)(a4 + 328);
          *(_QWORD *)(a4 + 304) += v27;
          v10 += (unsigned __int64)v27;
          *(_QWORD *)(a4 + 104) += v27;
          if ( PoolWithTag + 64 < &PoolWithTag[64 * v28] )
          {
            do
            {
              v29 = *((_QWORD *)v26 + 6);
              if ( v29 )
                *((_QWORD *)v26 + 6) = &v27[v29];
              v30 = *((_QWORD *)v26 + 7);
              if ( v30 )
                *((_QWORD *)v26 + 7) = &v27[v30];
              v26 += 64;
            }
            while ( v26 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
          }
          *(_QWORD *)(a4 + 96) = PoolWithTag;
          v12 = v34;
          *(_WORD *)(a4 + 328) = v23;
          v4 = (_WORD *)(a2 + 248);
        }
        ReadIndexBuffer((int)a1, a2, a4, (PVOID *)v10);
        v19 = BinarySearchIndex((int)a1, a2, a3);
        *(_QWORD *)(v10 + 24) = v19;
        result = *(unsigned __int8 *)(v19 + 12);
        if ( (result & 1) == 0 )
          break;
        v11 = v39;
      }
    }
    *(_QWORD *)(a4 + 304) = v10;
    *(_QWORD *)(a4 + 104) = v10;
    if ( v10 != *(_QWORD *)(a4 + 96) )
    {
      v20 = *(unsigned int **)(v10 + 16);
      result = *v20;
      if ( (*((_BYTE *)v20 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          2,
          1316124,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *v4 >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D0014151CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316124LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316124LL);
      }
    }
  }
  else
  {
    result = (__int64)v13 + v14;
    *(_QWORD *)(v10 + 24) = result;
    *(_QWORD *)(a4 + 304) = v10;
    *(_QWORD *)(a4 + 104) = v10;
  }
  return result;
}
