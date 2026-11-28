/*
 * XREFs of NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C00192D0 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002FA08 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01303C4 (NtfsUpdateStorageReserveAreaTable.c)
 */

void __fastcall NtfsPersistStorageReserveChangesForCommit(__int64 a1)
{
  char v2; // r15
  char v3; // r12
  __int64 v4; // rdi
  __int64 *v5; // rcx
  __int64 *i; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int8 v9; // si
  __int64 v10; // r14
  unsigned __int8 v11; // al
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // edx
  unsigned int v16; // r9d
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  char v20; // si
  char v21; // r14
  int j; // ebx
  __int64 v23; // r15
  PSLIST_ENTRY v24; // rsi
  __int64 Next_high; // rcx
  unsigned int v26; // eax
  PVOID PoolWithTag; // rax
  __int64 *k; // rax
  int v29; // ecx
  _QWORD *RollbackStructByType; // rax
  __int64 v31; // rcx
  char v32; // [rsp+20h] [rbp-D8h]
  char v33; // [rsp+22h] [rbp-D6h]
  _QWORD v34[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v34, 0, sizeof(v34));
  v2 = 0;
  v3 = 0;
  v32 = 0;
  v33 = 0;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = (__int64 *)(a1 + 272);
  for ( i = *(__int64 **)(a1 + 272); i != v5; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i - 4) == 1827 && (*((_DWORD *)i - 1) & 0x200) != 0 )
    {
      v7 = i[2];
      v8 = *(unsigned __int8 *)(v7 + 36);
      v9 = *((_BYTE *)i + 84);
      if ( (_BYTE)v8 != v9 || *(_QWORD *)(v7 + 40) != i[11] )
      {
        v10 = i[2];
        if ( (_BYTE)v8 != v9 && (*(_DWORD *)(v7 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v7, 0LL);
          v10 = i[2];
          v9 = *((_BYTE *)i + 84);
        }
        if ( !v2 )
        {
          memset(v34, 0, sizeof(v34));
          v2 = 1;
        }
        v11 = *(_BYTE *)(v10 + 36);
        if ( v11 )
        {
          v8 = (__int64)&v34[v11];
          *(_QWORD *)v8 += *(_QWORD *)(v10 + 40);
        }
        if ( v9 )
        {
          v8 = (__int64)&v34[v9];
          *(_QWORD *)v8 -= i[11];
        }
        v12 = *(_DWORD *)(v4 + 9712);
        if ( (v12 & 2) != 0 )
        {
          if ( !v3 )
          {
            NtfsAcquireExclusiveStorageReserveTable(v8, v4, 1u);
            v3 = 1;
            v12 = *(_DWORD *)(v4 + 9712);
          }
          if ( (v12 & 2) != 0 )
          {
            v13 = i[2];
            v14 = 0xFFFFFFFFFFFFLL;
            if ( (*(_QWORD *)(v13 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v4 + 10344) )
            {
              v15 = *(unsigned __int16 *)(v4 + 10340);
              LOBYTE(v14) = !_bittest(&v15, *(unsigned __int8 *)(v13 + 36));
              if ( ((unsigned __int8)v14 & !_bittest(&v15, *((unsigned __int8 *)i + 84))) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  NtfsAcquireExclusiveStorageReserveTable(v14, v4, 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                  v13 = i[2];
                  LOWORD(v15) = *(_WORD *)(v4 + 10340);
                }
                v16 = *(unsigned __int8 *)(v13 + 36);
                v17 = (unsigned __int16)v15;
                if ( _bittest(&v17, v16) )
                {
                  *(_QWORD *)(v4 + 8LL * (unsigned __int8)v16 + 10352) += *(_QWORD *)(v13 + 40);
                  LOWORD(v15) = *(_WORD *)(v4 + 10340);
                }
                v18 = *((unsigned __int8 *)i + 84);
                v19 = (unsigned __int16)v15;
                if ( _bittest(&v19, v18) )
                  *(_QWORD *)(v4 + 8LL * (unsigned __int8)v18 + 10352) -= i[11];
                *((_DWORD *)i - 1) |= 0x800u;
              }
            }
          }
        }
      }
      v5 = (__int64 *)(a1 + 272);
    }
  }
  v20 = 0;
  v21 = 0;
  if ( v2 )
  {
    for ( j = 1; j <= 15; ++j )
    {
      v23 = v34[j];
      if ( v23 )
      {
        if ( !v3 )
        {
          NtfsAcquireExclusiveStorageReserveTable((__int64)v5, v4, 1u);
          v3 = 1;
        }
        v24 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v4, 1);
        Next_high = HIDWORD(v24->Next);
        if ( (Next_high & 1) == 0 )
        {
          v26 = *(_DWORD *)(v4 + 9716);
          if ( v26 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x7253744Eu);
            *((_QWORD *)&v24[2].Next + 1) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v4 + 9720), *(unsigned int *)(v4 + 9716));
            v26 = *(_DWORD *)(v4 + 9716);
            LODWORD(Next_high) = HIDWORD(v24->Next);
          }
          LODWORD(v24[2].Next) = v26;
          Next_high = (unsigned int)Next_high | 1;
          HIDWORD(v24->Next) = Next_high;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            NtfsAcquireExclusiveStorageReserveTable(Next_high, v4, 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        v20 = v32;
        if ( !v32 )
        {
          NtfsAcquireExclusiveStorageReserveAllocation(Next_high, v4);
          v20 = 1;
          v32 = 1;
        }
        v5 = *(__int64 **)(v4 + 8LL * j + 9848);
        *(_DWORD *)v5 += v23;
        *(_QWORD *)(v4 + 8LL * j + 9976) -= v23;
        v21 = 1;
        v33 = 1;
      }
      else
      {
        v21 = v33;
      }
    }
    if ( v21 )
    {
      v5 = (__int64 *)(a1 + 272);
      for ( k = *(__int64 **)(a1 + 272); k != v5; k = (__int64 *)*k )
      {
        if ( *((_WORD *)k - 4) == 1827 )
        {
          v29 = *((_DWORD *)k - 1);
          if ( (v29 & 0x200) != 0 )
            *((_DWORD *)k - 1) = v29 | 0x400;
          v5 = (__int64 *)(a1 + 272);
        }
      }
    }
  }
  if ( v20 )
    NtfsReleaseStorageReserveAllocation((__int64)v5, v4);
  if ( v21
    || (RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL)) != 0LL
    && (*((_DWORD *)RollbackStructByType + 1) & 1) != 0 )
  {
    NtfsUpdateStorageReserveAreaTable(a1);
  }
  if ( v3 )
    NtfsReleaseStorageReserveTable(v31, v4);
}
