/*
 * XREFs of NtfsChangeStorageReserveId @ 0x1C012AD5C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C012ACEC (NtfsSetStorageReserveIdInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001C0E4 (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C003E818 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C021C464 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C021C6AC (NtfsAdjustStorageReserveClustersUsed.c)
 */

__int64 __fastcall NtfsChangeStorageReserveId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, signed int a5, char a6)
{
  int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // r8
  unsigned __int8 v11; // cl
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // r14
  __int64 v15; // rdx
  bool v16; // sf
  __int64 v17; // r8
  unsigned int v18; // eax
  int v19; // eax
  PSLIST_ENTRY v20; // rax
  _SLIST_ENTRY *v21; // rcx
  int Next_high; // edx
  unsigned __int8 v23; // al
  __int64 v24; // r9
  __int64 v26; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+A0h] [rbp+18h]

  v8 = 0;
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(unsigned __int8 *)(a3 + 37) != a5 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0LL, 0);
    if ( !*(_QWORD *)(v9 + 8LL * a5 + 9504) )
    {
      v8 = -1073740626;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v10 = 4525182LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, v10);
LABEL_54:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
      return (unsigned int)v8;
    }
    v11 = *(_BYTE *)(a3 + 37);
    if ( v11 )
    {
      if ( !a5 )
      {
        v28 = 0LL;
        goto LABEL_13;
      }
      v12 = *(_QWORD *)(a3 + 40);
    }
    else
    {
      v12 = NtfsCalculateFcbAllocatedClusterCount(a1, a3);
      v11 = *(_BYTE *)(a3 + 37);
    }
    v28 = v12;
LABEL_13:
    v13 = 0LL;
    v26 = 0LL;
    if ( v11 )
    {
      v14 = *(unsigned int *)(*(_QWORD *)(v9 + 8LL * v11 + 9504) + 8LL)
          - (*(_QWORD *)(v9 + 8LL * v11 + 9760)
           + **(unsigned int **)(v9 + 8LL * v11 + 9632)
           - *(_QWORD *)(a3 + 40));
      if ( v14 <= 0 )
        v14 = 0LL;
      v13 = v14 - *(_QWORD *)(v9 + 8LL * v11 + 9888);
      v26 = v13;
    }
    if ( a5 )
    {
      v15 = *(unsigned int *)(*(_QWORD *)(v9 + 8LL * a5 + 9504) + 8LL)
          - (v28
           + *(_QWORD *)(v9 + 8LL * a5 + 9760)
           + **(unsigned int **)(v9 + 8LL * a5 + 9632));
      if ( v15 <= 0 )
        v15 = 0LL;
      v13 += v15 - *(_QWORD *)(v9 + 8LL * a5 + 9888);
      v26 = v13;
    }
    v16 = v13 < 0;
    if ( v13 > 0 )
    {
      if ( (a6 & 2) != 0 )
      {
LABEL_26:
        if ( NtfsEffectiveMode(a2) && (!a4 || (*(_WORD *)(a4 + 104) & 0x200) == 0) )
        {
          v8 = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_54;
          v10 = 4525281LL;
          goto LABEL_6;
        }
        if ( v13 <= 0 )
          v17 = (unsigned int)a5;
        else
          v17 = *(unsigned __int8 *)(a3 + 37);
        NtfsAdjustStorageReserveClusterCount(a1, v9, v17, -v13);
        v13 = 0LL;
        v26 = 0LL;
LABEL_35:
        if ( v13 <= 0 )
          goto LABEL_43;
        v18 = NtfsCheckForAvailableSpace(a1, v9, 0LL, v13, 0);
        if ( NtfsStatusDebugFlags && v18 )
          NtfsStatusTraceAndDebugInternal(0LL, v18, 4525330LL);
        v8 = NtfsCheckForAvailableSpace(a1, v9, 0LL, v26, 0);
        if ( v8 >= 0 )
        {
LABEL_43:
          if ( (*(_DWORD *)(v9 + 9496) & 1) != 0 && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v9 + 10128) )
          {
            v19 = *(unsigned __int16 *)(v9 + 10124);
            if ( _bittest(&v19, a5) )
            {
              if ( *(int *)(v9 + 10120) >= 0 )
                *(_DWORD *)(v9 + 10120) = -1073740624;
            }
          }
          v20 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
          Next_high = HIDWORD(v20->Next);
          if ( (Next_high & 0x200) == 0 )
          {
            *((_BYTE *)&v20[5].Next + 13) = *(_BYTE *)(a3 + 37);
            v21 = *(_SLIST_ENTRY **)(a3 + 40);
            v20[6].Next = v21;
            HIDWORD(v20->Next) = Next_high | 0x200;
          }
          v23 = *(_BYTE *)(a3 + 37);
          if ( v23 )
          {
            v24 = *(_QWORD *)(a3 + 40);
            if ( v24 )
              NtfsAdjustStorageReserveClustersUsed(v21, v9, v23, -v24);
          }
          if ( a5 )
          {
            if ( v28 )
              NtfsAdjustStorageReserveClustersUsed(v21, v9, (unsigned int)a5, v28);
          }
          *(_BYTE *)(a3 + 37) = a5;
          *(_QWORD *)(a3 + 40) = v28;
          *(_DWORD *)(a3 + 4) |= 0x10u;
        }
        goto LABEL_54;
      }
      v16 = v13 < 0;
    }
    if ( !v16 || (a6 & 1) == 0 )
      goto LABEL_35;
    goto LABEL_26;
  }
  return 0LL;
}
