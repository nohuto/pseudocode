/*
 * XREFs of NtfsPersistStorageReserveChangesForCommit @ 0x1C00D4280
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C021E910 (NtfsUpdateStorageReserveAreaTable.c)
 */

void __fastcall NtfsPersistStorageReserveChangesForCommit(__int64 a1)
{
  char v2; // r14
  char v3; // r13
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 *i; // rbx
  __int64 v7; // rdx
  char v8; // cl
  char v9; // r8
  __int64 v10; // rdx
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  int v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // ecx
  int v21; // edx
  int v22; // eax
  char v23; // cl
  int j; // ebx
  __int64 v25; // r12
  __int64 v26; // r14
  int v27; // ecx
  unsigned int v28; // eax
  PVOID PoolWithTag; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rdx
  _DWORD *v33; // rcx
  _QWORD *k; // rax
  int v35; // ecx
  _QWORD *RollbackStructByType; // rax
  char v37; // [rsp+21h] [rbp-D7h]
  _QWORD v38[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v38, 0, sizeof(v38));
  v2 = 0;
  v3 = 0;
  v37 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = a1 + 240;
  for ( i = *(__int64 **)(a1 + 240); i != (__int64 *)v5; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i - 4) == 1827 && (*((_DWORD *)i - 1) & 0x200) != 0 )
    {
      v7 = i[2];
      v8 = *(_BYTE *)(v7 + 37);
      v9 = *((_BYTE *)i + 85);
      if ( v8 == v9 )
      {
        if ( *(_QWORD *)(v7 + 40) != i[11] )
        {
          if ( v8 != v9 )
            goto LABEL_8;
LABEL_10:
          if ( !v2 )
          {
            memset(v38, 0, sizeof(v38));
            v2 = 1;
          }
          v10 = i[2];
          v11 = *(_BYTE *)(v10 + 37);
          if ( v11 )
            v38[v11] += *(_QWORD *)(v10 + 40);
          v12 = *((_BYTE *)i + 85);
          if ( v12 )
            v38[v12] -= i[11];
          v13 = *(_DWORD *)(v4 + 9496);
          if ( (v13 & 2) != 0 )
          {
            if ( !v3 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL), 0LL, 0);
              v3 = 1;
              v13 = *(_DWORD *)(v4 + 9496);
            }
            if ( (v13 & 2) != 0 )
            {
              v14 = i[2];
              if ( (*(_QWORD *)(v14 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v4 + 10128) )
              {
                v15 = *(unsigned __int16 *)(v4 + 10124);
                if ( (!_bittest(&v15, *(unsigned __int8 *)(v14 + 37)) & !_bittest(&v15, *((unsigned __int8 *)i + 85))) == 0 )
                {
                  v16 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) + 80LL);
                  if ( !*v16 )
                  {
                    v17 = (_QWORD *)(a1 + 112);
                    v18 = *(_QWORD *)(a1 + 112);
                    if ( *(_QWORD *)(v18 + 8) != a1 + 112 )
                      __fastfail(3u);
                    *v16 = v18;
                    v16[1] = v17;
                    *(_QWORD *)(v18 + 8) = v16;
                    *v17 = v16;
                    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) + 104LL) + 64LL));
                  }
                  if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                  {
                    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL), 0LL, 0);
                    *(_DWORD *)(a1 + 4) |= 0x20000u;
                  }
                  v19 = i[2];
                  v20 = *(unsigned __int8 *)(v19 + 37);
                  v21 = *(unsigned __int16 *)(v4 + 10124);
                  if ( _bittest(&v21, v20) )
                  {
                    *(_QWORD *)(v4 + 8LL * (unsigned __int8)v20 + 10136) += *(_QWORD *)(v19 + 40);
                    LOWORD(v21) = *(_WORD *)(v4 + 10124);
                  }
                  v22 = (unsigned __int16)v21;
                  if ( _bittest(&v22, *((unsigned __int8 *)i + 85)) )
                    *(_QWORD *)(v4 + 8 * (*((unsigned __int8 *)i + 85) + 1267LL)) -= i[11];
                  *((_DWORD *)i - 1) |= 0x800u;
                }
              }
            }
          }
        }
        v5 = a1 + 240;
        continue;
      }
LABEL_8:
      if ( (*(_DWORD *)(v7 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v7, 0LL);
      goto LABEL_10;
    }
  }
  v23 = 0;
  if ( !v2 )
    goto LABEL_60;
  for ( j = 1; j <= 15; ++j )
  {
    v25 = v38[j];
    if ( v25 )
    {
      if ( !v3 )
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL), 0LL, 0);
        v3 = 1;
      }
      v26 = NtfsAddStructToRollbackList(a1, 1864LL, v4, 1LL);
      v27 = *(_DWORD *)(v26 + 4);
      if ( (v27 & 1) == 0 )
      {
        v28 = *(_DWORD *)(v4 + 9500);
        if ( v28 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x7253744Eu);
          *(_QWORD *)(v26 + 40) = PoolWithTag;
          memmove(PoolWithTag, *(const void **)(v4 + 9504), *(unsigned int *)(v4 + 9500));
          v28 = *(_DWORD *)(v4 + 9500);
          v27 = *(_DWORD *)(v26 + 4);
        }
        *(_DWORD *)(v26 + 32) = v28;
        *(_DWORD *)(v26 + 4) = v27 | 1;
        v30 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) + 80LL);
        if ( !*v30 )
        {
          v31 = (_QWORD *)(a1 + 112);
          v32 = *(_QWORD *)(a1 + 112);
          if ( *(_QWORD *)(v32 + 8) != a1 + 112 )
            __fastfail(3u);
          *v30 = v32;
          v30[1] = v31;
          *(_QWORD *)(v32 + 8) = v30;
          *v31 = v30;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) + 104LL) + 64LL));
        }
        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
        {
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL), 0LL, 0);
          *(_DWORD *)(a1 + 4) |= 0x20000u;
        }
      }
      v33 = *(_DWORD **)(v4 + 8LL * j + 9632);
      *v33 += v25;
      *(_QWORD *)(v4 + 8LL * j + 9760) -= v25;
      v23 = 1;
      v37 = 1;
    }
  }
  if ( v23 )
  {
    for ( k = *(_QWORD **)(a1 + 240); k != (_QWORD *)(a1 + 240); k = (_QWORD *)*k )
    {
      if ( *((_WORD *)k - 4) == 1827 )
      {
        v35 = *((_DWORD *)k - 1);
        if ( (v35 & 0x200) != 0 )
          *((_DWORD *)k - 1) = v35 | 0x400;
      }
    }
    v23 = v37;
LABEL_60:
    if ( v23 )
      goto LABEL_63;
  }
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), 1864, 0LL);
  if ( RollbackStructByType )
  {
    if ( (*((_DWORD *)RollbackStructByType + 1) & 1) != 0 )
LABEL_63:
      NtfsUpdateStorageReserveAreaTable(a1);
  }
  if ( v3 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL), 0);
}
