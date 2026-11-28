/*
 * XREFs of NtfsPersistStorageReserveChangesForCommit @ 0x1C00EE570
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C0005970 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C00329D0 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00338F8 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033948 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C0033AEC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsPersistStorageReserveChangesForCommit(__int64 a1)
{
  char v2; // r14
  char v3; // r12
  char v4; // si
  char v5; // r15
  __int64 v6; // rdi
  __int64 **v7; // rcx
  __int64 *i; // rbx
  char *v9; // rcx
  char v10; // r9
  unsigned __int8 v11; // dl
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  int j; // ebx
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // rcx
  unsigned int v26; // eax
  PVOID PoolWithTag; // rax
  __int64 **k; // rax
  int v29; // ecx
  _QWORD *RollbackStructByType; // rax
  __int64 v31; // rcx
  char v32; // [rsp+20h] [rbp-D8h]
  char v33; // [rsp+22h] [rbp-D6h]
  __int128 v34; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v35; // [rsp+50h] [rbp-A8h]
  __int128 v36; // [rsp+60h] [rbp-98h]
  __int128 v37; // [rsp+70h] [rbp-88h]
  __int128 v38; // [rsp+80h] [rbp-78h]
  __int128 v39; // [rsp+90h] [rbp-68h]
  __int128 v40; // [rsp+A0h] [rbp-58h]
  __int128 v41; // [rsp+B0h] [rbp-48h]

  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v32 = 0;
  v5 = 0;
  v33 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = (__int64 **)(a1 + 272);
  for ( i = *v7; i != (__int64 *)v7; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i - 4) == 1827 && (*((_DWORD *)i - 1) & 0x200) != 0 )
    {
      v9 = (char *)i[2];
      v10 = v9[36];
      v11 = *((_BYTE *)i + 84);
      if ( v10 != v11 || *((_QWORD *)v9 + 5) != i[11] )
      {
        v12 = i[2];
        if ( v10 != v11 && (*((_DWORD *)v9 + 1) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, i[2], 0LL);
          v12 = i[2];
          v11 = *((_BYTE *)i + 84);
        }
        if ( !v2 )
        {
          v34 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          v40 = 0LL;
          v41 = 0LL;
          v2 = 1;
        }
        v13 = *(unsigned __int8 *)(v12 + 36);
        if ( (_BYTE)v13 )
        {
          v9 = (char *)&v34 + 8 * v13;
          *(_QWORD *)v9 += *(_QWORD *)(v12 + 40);
        }
        if ( v11 )
        {
          v9 = (char *)&v34 + 8 * v11;
          *(_QWORD *)v9 -= i[11];
        }
        v14 = *(_DWORD *)(v6 + 9936);
        if ( (v14 & 2) != 0 )
        {
          if ( !v3 )
          {
            NtfsAcquireExclusiveStorageReserveTable((__int64)v9, v6, 1u);
            v3 = 1;
            v14 = *(_DWORD *)(v6 + 9936);
          }
          if ( (v14 & 2) != 0 )
          {
            v15 = i[2];
            v16 = 0xFFFFFFFFFFFFLL;
            if ( (*(_QWORD *)(v15 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v6 + 10568) )
            {
              v17 = *(unsigned __int16 *)(v6 + 10564);
              LOBYTE(v16) = !_bittest(&v17, *(unsigned __int8 *)(v15 + 36));
              if ( ((unsigned __int8)v16 & !_bittest(&v17, *((unsigned __int8 *)i + 84))) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  NtfsAcquireExclusiveStorageReserveTable(v16, v6, 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                  v15 = i[2];
                  LOWORD(v17) = *(_WORD *)(v6 + 10564);
                }
                v18 = *(unsigned __int8 *)(v15 + 36);
                v19 = (unsigned __int16)v17;
                if ( _bittest(&v19, v18) )
                {
                  *(_QWORD *)(v6 + 8 * v18 + 10576) += *(_QWORD *)(v15 + 40);
                  LOWORD(v17) = *(_WORD *)(v6 + 10564);
                }
                v20 = *((unsigned __int8 *)i + 84);
                v21 = (unsigned __int16)v17;
                if ( _bittest(&v21, v20) )
                  *(_QWORD *)(v6 + 8 * v20 + 10576) -= i[11];
                *((_DWORD *)i - 1) |= 0x800u;
              }
            }
          }
        }
      }
      v7 = (__int64 **)(a1 + 272);
    }
  }
  if ( v2 )
  {
    for ( j = 1; j <= 15; ++j )
    {
      v23 = *((_QWORD *)&v34 + j);
      if ( v23 )
      {
        if ( !v3 )
        {
          NtfsAcquireExclusiveStorageReserveTable((__int64)v7, v6, 1u);
          v3 = 1;
        }
        v24 = NtfsAddStructToRollbackList(a1, 1864LL, v6, 1LL);
        v25 = *(unsigned int *)(v24 + 4);
        if ( (v25 & 1) == 0 )
        {
          v26 = *(_DWORD *)(v6 + 9940);
          if ( v26 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v26, 0x7253744Eu);
            *(_QWORD *)(v24 + 40) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v6 + 9944), *(unsigned int *)(v6 + 9940));
            v26 = *(_DWORD *)(v6 + 9940);
            LODWORD(v25) = *(_DWORD *)(v24 + 4);
          }
          *(_DWORD *)(v24 + 32) = v26;
          v25 = (unsigned int)v25 | 1;
          *(_DWORD *)(v24 + 4) = v25;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            NtfsAcquireExclusiveStorageReserveTable(v25, v6, 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        v4 = v32;
        if ( !v32 )
        {
          NtfsAcquireExclusiveStorageReserveAllocation(v25, v6);
          v4 = 1;
          v32 = 1;
        }
        v7 = *(__int64 ***)(v6 + 8LL * j + 10072);
        *(_DWORD *)v7 += v23;
        *(_QWORD *)(v6 + 8LL * j + 10200) -= v23;
        v5 = 1;
        v33 = 1;
      }
      else
      {
        v5 = v33;
      }
    }
    if ( v5 )
    {
      v7 = (__int64 **)(a1 + 272);
      for ( k = *(__int64 ***)(a1 + 272); k != v7; k = (__int64 **)*k )
      {
        if ( *((_WORD *)k - 4) == 1827 )
        {
          v29 = *((_DWORD *)k - 1);
          if ( (v29 & 0x200) != 0 )
            *((_DWORD *)k - 1) = v29 | 0x400;
          v7 = (__int64 **)(a1 + 272);
        }
      }
    }
  }
  if ( v4 )
    NtfsReleaseStorageReserveAllocation((__int64)v7, v6);
  if ( v5
    || (RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL)) != 0LL
    && (*((_DWORD *)RollbackStructByType + 1) & 1) != 0 )
  {
    NtfsUpdateStorageReserveAreaTable(a1, v6);
  }
  if ( v3 )
    NtfsReleaseStorageReserveTable(v31, v6);
}
