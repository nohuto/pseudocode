/*
 * XREFs of FindFirstIndexEntry @ 0x1C00D49E0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0049898 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C00A3008 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtOfsFindLastRecord @ 0x1C0146A24 (NtOfsFindLastRecord.c)
 *     NtfsFindHighestIndexEntry @ 0x1C014EE84 (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C0167114 (TxfEnumerateTxfDir.c)
 *     NtfsPushIndexRoot @ 0x1C01D80EC (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01F60C4 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003C994 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     BinarySearchIndex @ 0x1C00D4E60 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01A86DC (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C01D7F30 (NtfsGrowLookupStack.c)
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
  unsigned __int16 v22; // r12
  char *PoolWithTag; // r13
  __int64 v24; // rax
  char *v25; // rcx
  char *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  char *i; // rdi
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
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225530LL, 1315938LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1315938LL);
  }
  v9 = *(_QWORD *)(a4 + 8);
  v10 = *(_QWORD *)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v10 + 8) = v9;
  *(_QWORD *)(v10 + 32) = -1LL;
  *(_QWORD *)(v10 + 40) = *(_QWORD *)(v9 + 8);
  v11 = *(_QWORD *)a4;
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 640);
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
              1316031,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *v4 >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x181001414BFLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316031LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              1316031LL);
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
            1316049,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *v4 >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x182001414D1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316049LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316049LL);
        }
        v15 = i;
      }
      v11 = v39;
    }
    v16 = BinarySearchIndex((int)a1, a3);
    *(_QWORD *)(v10 + 24) = v16;
    result = *(unsigned __int8 *)(v16 + 12);
    if ( (result & 1) != 0 )
    {
      while ( 1 )
      {
        if ( v10 == *(_QWORD *)(a4 + 96) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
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
                PushIndexRoot(a1, a2, a4);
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
          v22 = *(_WORD *)(a2 + 712);
          if ( v22 <= (unsigned __int16)v18 )
          {
            if ( v18 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle((int)a1, v33, a2, a4, v10 - 64);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1314711LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 168) + 8,
                *(_QWORD *)(a2 + 168),
                1314711LL);
            }
            v22 = v18 + 14;
            *(_WORD *)(a2 + 712) = v18 + 14;
          }
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)v22 << 6, 0x4946744Eu);
          memset(PoolWithTag, 0, (unsigned __int64)v22 << 6);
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
          v10 += (unsigned __int64)v26;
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
          *(_QWORD *)(a4 + 96) = PoolWithTag;
          v12 = v34;
          *(_WORD *)(a4 + 328) = v22;
          v4 = (_WORD *)(a2 + 248);
        }
        ReadIndexBuffer((int)a1, a2, a4, (PVOID *)v10);
        v19 = BinarySearchIndex((int)a1, a3);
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
          1316099,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *v4 >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D00141503LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316099LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316099LL);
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
