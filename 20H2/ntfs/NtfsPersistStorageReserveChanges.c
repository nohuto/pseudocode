/*
 * XREFs of NtfsPersistStorageReserveChanges @ 0x1C00CA574
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C0005960 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0112924 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsPersistStorageReserveChanges(__int64 a1)
{
  char v2; // dl
  char v3; // r12
  char v4; // r14
  __int64 v5; // rbx
  __int64 *v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // cl
  unsigned __int8 v11; // r15
  __int64 v12; // r13
  int v13; // eax
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // edi
  char v21; // r15
  __int64 v22; // r12
  __int64 v23; // r13
  int v24; // ecx
  unsigned int v25; // eax
  PVOID PoolWithTag; // rax
  _DWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  int v30; // ecx
  _QWORD *RollbackStructByType; // rax
  char v32; // [rsp+20h] [rbp-D8h]
  char v33; // [rsp+21h] [rbp-D7h]
  char v34; // [rsp+22h] [rbp-D6h]
  _QWORD v35[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v35, 0, sizeof(v35));
  v2 = 0;
  v32 = 0;
  v3 = 0;
  v33 = 0;
  v4 = 0;
  v34 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = (__int64 *)(a1 + 272);
  v7 = *(__int64 **)(a1 + 272);
  v8 = 1827LL;
  while ( v7 != v6 )
  {
    if ( *((_WORD *)v7 - 4) == 1827 && (*((_DWORD *)v7 - 1) & 0x200) != 0 )
    {
      v9 = v7[2];
      v10 = *(_BYTE *)(v9 + 37);
      v11 = *((_BYTE *)v7 + 85);
      if ( v10 == v11 && *(_QWORD *)(v9 + 40) == v7[11] )
      {
        v2 = v32;
      }
      else
      {
        v12 = v7[2];
        if ( v10 != v11 && (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v9, 0LL);
          v12 = v7[2];
          v11 = *((_BYTE *)v7 + 85);
        }
        v2 = v32;
        if ( !v32 )
        {
          memset(v35, 0, sizeof(v35));
          v2 = 1;
          v32 = 1;
        }
        if ( *(_BYTE *)(v12 + 37) )
          v35[*(unsigned __int8 *)(v12 + 37)] += *(_QWORD *)(v12 + 40);
        if ( v11 )
          v35[v11] -= v7[11];
        v13 = *(_DWORD *)(v5 + 9936);
        if ( (v13 & 2) != 0 )
        {
          if ( !v3 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
            v3 = 1;
            v33 = 1;
            v13 = *(_DWORD *)(v5 + 9936);
          }
          if ( (v13 & 2) != 0 )
          {
            v14 = v7[2];
            if ( (*(_QWORD *)(v14 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v5 + 10568) )
            {
              v15 = *(unsigned __int16 *)(v5 + 10564);
              if ( (!_bittest(&v15, *(unsigned __int8 *)(v14 + 37)) & !_bittest(&v15, *((unsigned __int8 *)v7 + 85))) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                  v14 = v7[2];
                  LOWORD(v15) = *(_WORD *)(v5 + 10564);
                }
                v16 = *(unsigned __int8 *)(v14 + 37);
                v17 = (unsigned __int16)v15;
                if ( _bittest(&v17, v16) )
                {
                  *(_QWORD *)(v5 + 8 * v16 + 10576) += *(_QWORD *)(v14 + 40);
                  LOWORD(v15) = *(_WORD *)(v5 + 10564);
                }
                v18 = *((unsigned __int8 *)v7 + 85);
                v19 = (unsigned __int16)v15;
                if ( _bittest(&v19, v18) )
                  *(_QWORD *)(v5 + 8 * v18 + 10576) -= v7[11];
                *((_DWORD *)v7 - 1) |= 0x800u;
              }
            }
          }
          v2 = v32;
        }
        v8 = 1827LL;
      }
      v6 = (__int64 *)(a1 + 272);
    }
    v7 = (__int64 *)*v7;
  }
  if ( v2 )
  {
    v20 = 1;
    v21 = 0;
    while ( v20 <= 15 )
    {
      v22 = v35[v20];
      if ( v22 )
      {
        if ( !v33 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
          v33 = 1;
        }
        v23 = NtfsAddStructToRollbackList(a1, 1864LL, v5, 1LL);
        v24 = *(_DWORD *)(v23 + 4);
        if ( (v24 & 1) == 0 )
        {
          v25 = *(_DWORD *)(v5 + 9940);
          if ( v25 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v25, 0x7253744Eu);
            *(_QWORD *)(v23 + 40) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v5 + 9944), *(unsigned int *)(v5 + 9940));
            v25 = *(_DWORD *)(v5 + 9940);
            v24 = *(_DWORD *)(v23 + 4);
          }
          *(_DWORD *)(v23 + 32) = v25;
          *(_DWORD *)(v23 + 4) = v24 | 1;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        if ( !v4 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9832), 1u);
          v4 = 1;
        }
        v27 = *(_DWORD **)(v5 + 8LL * v20 + 10072);
        *v27 += v22;
        *(_QWORD *)(v5 + 8LL * v20 + 10200) -= v22;
        v21 = 1;
        v34 = 1;
      }
      else
      {
        v21 = v34;
      }
      ++v20;
    }
    if ( v21 )
    {
      v28 = (_QWORD *)(a1 + 272);
      v29 = *(_QWORD **)(a1 + 272);
      v8 = 1827LL;
      while ( v29 != v28 )
      {
        if ( *((_WORD *)v29 - 4) == 1827 )
        {
          v30 = *((_DWORD *)v29 - 1);
          if ( (v30 & 0x200) != 0 )
            *((_DWORD *)v29 - 1) = v30 | 0x400;
          v28 = (_QWORD *)(a1 + 272);
        }
        v29 = (_QWORD *)*v29;
      }
    }
    v3 = v33;
  }
  else
  {
    v21 = 0;
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 9832));
  if ( v21 )
    goto LABEL_67;
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
LABEL_67:
    NtfsUpdateStorageReserveAreaTable(a1, v5, v8);
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v3 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 9728));
}
