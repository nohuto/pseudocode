/*
 * XREFs of NtfsPersistStorageReserveChanges @ 0x1C00AD170
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C001F050 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0100160 (NtfsUpdateStorageReserveAreaTable.c)
 */

void __fastcall NtfsPersistStorageReserveChanges(__int64 a1)
{
  char v2; // dl
  char v3; // r13
  char v4; // r12
  __int64 v5; // rbx
  __int64 *v6; // rcx
  __int64 *i; // rdi
  __int64 v8; // rdx
  char v9; // cl
  unsigned __int8 v10; // r14
  __int64 v11; // r15
  unsigned __int8 v12; // al
  int v13; // eax
  __int64 v14; // r9
  int v15; // r8d
  unsigned int v16; // edx
  int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  int v20; // edi
  char v21; // r14
  __int64 v22; // r13
  int v23; // ecx
  unsigned int v24; // eax
  PVOID PoolWithTag; // rax
  _DWORD *v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *j; // rax
  int v29; // ecx
  _QWORD *RollbackStructByType; // rax
  char v31; // [rsp+20h] [rbp-D8h]
  char v32; // [rsp+21h] [rbp-D7h]
  char v33; // [rsp+22h] [rbp-D6h]
  __int64 v34; // [rsp+38h] [rbp-C0h]
  _QWORD v35[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v35, 0, sizeof(v35));
  v2 = 0;
  v31 = 0;
  v3 = 0;
  v33 = 0;
  v4 = 0;
  v32 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = (__int64 *)(a1 + 272);
  for ( i = *(__int64 **)(a1 + 272); i != v6; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i - 4) == 1827 && (*((_DWORD *)i - 1) & 0x200) != 0 )
    {
      v8 = i[2];
      v9 = *(_BYTE *)(v8 + 36);
      v10 = *((_BYTE *)i + 84);
      if ( v9 == v10 && *(_QWORD *)(v8 + 40) == i[11] )
      {
        v2 = v31;
      }
      else
      {
        v11 = i[2];
        if ( v9 != v10 && (*(_DWORD *)(v8 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v8, 0LL);
          v11 = i[2];
          v10 = *((_BYTE *)i + 84);
        }
        v2 = v31;
        if ( !v31 )
        {
          memset(v35, 0, sizeof(v35));
          v2 = 1;
          v31 = 1;
        }
        v12 = *(_BYTE *)(v11 + 36);
        if ( v12 )
          v35[v12] += *(_QWORD *)(v11 + 40);
        if ( v10 )
          v35[v10] -= i[11];
        v13 = *(_DWORD *)(v5 + 9712);
        if ( (v13 & 2) != 0 )
        {
          if ( !v3 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9504), 1u);
            v3 = 1;
            v33 = 1;
            v13 = *(_DWORD *)(v5 + 9712);
          }
          if ( (v13 & 2) != 0 )
          {
            v14 = i[2];
            if ( (*(_QWORD *)(v14 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v5 + 10344) )
            {
              v15 = *(unsigned __int16 *)(v5 + 10340);
              if ( (!_bittest(&v15, *(unsigned __int8 *)(v14 + 36)) & !_bittest(&v15, *((unsigned __int8 *)i + 84))) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9504), 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                  v14 = i[2];
                  LOWORD(v15) = *(_WORD *)(v5 + 10340);
                }
                v16 = *(unsigned __int8 *)(v14 + 36);
                v17 = (unsigned __int16)v15;
                if ( _bittest(&v17, v16) )
                {
                  *(_QWORD *)(v5 + 8LL * (unsigned __int8)v16 + 10352) += *(_QWORD *)(v14 + 40);
                  LOWORD(v15) = *(_WORD *)(v5 + 10340);
                }
                v18 = *((unsigned __int8 *)i + 84);
                v19 = (unsigned __int16)v15;
                if ( _bittest(&v19, v18) )
                  *(_QWORD *)(v5 + 8LL * (unsigned __int8)v18 + 10352) -= i[11];
                *((_DWORD *)i - 1) |= 0x800u;
              }
            }
          }
          v2 = v31;
        }
      }
      v6 = (__int64 *)(a1 + 272);
    }
  }
  if ( v2 )
  {
    v20 = 1;
    v21 = 0;
    while ( v20 <= 15 )
    {
      v34 = v35[v20];
      if ( v34 )
      {
        if ( !v3 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9504), 1u);
          v33 = 1;
        }
        v22 = NtfsAddStructToRollbackList(a1, 1864LL, v5, 1LL);
        v23 = *(_DWORD *)(v22 + 4);
        if ( (v23 & 1) == 0 )
        {
          v24 = *(_DWORD *)(v5 + 9716);
          if ( v24 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x7253744Eu);
            *(_QWORD *)(v22 + 40) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v5 + 9720), *(unsigned int *)(v5 + 9716));
            v24 = *(_DWORD *)(v5 + 9716);
            v23 = *(_DWORD *)(v22 + 4);
          }
          *(_DWORD *)(v22 + 32) = v24;
          *(_DWORD *)(v22 + 4) = v23 | 1;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9504), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        if ( !v4 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9608), 1u);
          v4 = 1;
        }
        v26 = *(_DWORD **)(v5 + 8LL * v20 + 9848);
        *v26 += v34;
        *(_QWORD *)(v5 + 8LL * v20 + 9976) -= v34;
        v21 = 1;
        v32 = 1;
        v3 = v33;
      }
      else
      {
        v21 = v32;
      }
      ++v20;
    }
    if ( v21 )
    {
      v27 = (_QWORD *)(a1 + 272);
      for ( j = *(_QWORD **)(a1 + 272); j != v27; j = (_QWORD *)*j )
      {
        if ( *((_WORD *)j - 4) == 1827 )
        {
          v29 = *((_DWORD *)j - 1);
          if ( (v29 & 0x200) != 0 )
            *((_DWORD *)j - 1) = v29 | 0x400;
          v27 = (_QWORD *)(a1 + 272);
        }
      }
    }
  }
  else
  {
    v21 = 0;
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 9608));
  if ( v21 )
    goto LABEL_65;
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
LABEL_65:
    NtfsUpdateStorageReserveAreaTable(a1);
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v3 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 9504));
}
