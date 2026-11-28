/*
 * XREFs of NtfsQueryStorageReserve @ 0x1C0148F14
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsAcquireSharedStorageReserveTable @ 0x1C002F2D8 (NtfsAcquireSharedStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C01493C0 (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, _IRP *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // eax
  unsigned __int64 j; // rcx
  __int64 *v8; // rsi
  unsigned int v9; // r14d
  __int64 *v10; // r12
  unsigned int v11; // r15d
  __int64 v12; // r9
  unsigned int v13; // r10d
  unsigned int v14; // ebx
  PVOID PoolWithTag; // r14
  __int64 v16; // rbx
  __int64 *v17; // r9
  int i; // r8d
  unsigned int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rdi
  char v23; // [rsp+40h] [rbp-A8h]
  unsigned int v24; // [rsp+44h] [rbp-A4h]
  __int64 v25; // [rsp+48h] [rbp-A0h] BYREF
  int v26; // [rsp+50h] [rbp-98h]
  int v27; // [rsp+54h] [rbp-94h]
  int v28; // [rsp+58h] [rbp-90h]
  unsigned int v29; // [rsp+5Ch] [rbp-8Ch]
  __int64 *v30; // [rsp+60h] [rbp-88h]
  __int64 v31; // [rsp+68h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-78h]
  unsigned int v33; // [rsp+78h] [rbp-70h] BYREF
  __int64 *v34; // [rsp+80h] [rbp-68h]
  __int64 *v35; // [rsp+88h] [rbp-60h]
  __int64 v36; // [rsp+90h] [rbp-58h] BYREF
  __int64 v37; // [rsp+98h] [rbp-50h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-40h]
  int v40; // [rsp+B0h] [rbp-38h]

  v31 = a1;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0;
  P = 0LL;
  v23 = 0;
  v4 = 0;
  v24 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v25, &v37, (__int64)&v36, (__int64)&v33, 1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523074LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523075LL);
    return 3221225485LL;
  }
  j = *(unsigned int *)(v5 + 16);
  v8 = (__int64 *)*((_QWORD *)a2 + 3);
  v30 = v8;
  v9 = *(_DWORD *)(v5 + 8);
  v33 = v9;
  v29 = v9;
  v10 = v8;
  v35 = v8;
  if ( (unsigned int)(j - 1) <= 2 || v9 < 4 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4523099LL;
      goto LABEL_49;
    }
    goto LABEL_50;
  }
  if ( !(_DWORD)j )
  {
    v38 = 1LL;
    v39 = 16LL;
    j = 16LL;
    v8 = &v38;
    v30 = &v38;
  }
  if ( !*(_DWORD *)v8 )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_50;
    v20 = 4523124LL;
LABEL_49:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v20);
    goto LABEL_50;
  }
  if ( *(_DWORD *)v8 != 1 )
  {
    v4 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_50;
    v20 = 4523130LL;
    goto LABEL_49;
  }
  if ( (unsigned int)j < 0x10 || (v11 = 8, v9 < 8) )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4523141LL;
      goto LABEL_49;
    }
  }
  else
  {
    v12 = *((unsigned int *)v8 + 2);
    if ( v12 == ((v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      && (unsigned int)v12 >= 0x10
      && (unsigned int)v12 <= (unsigned int)j
      && (v13 = *((_DWORD *)v8 + 3), j = (unsigned int)(j - v12) >> 2, v13 <= (unsigned int)j)
      && (j = v9 - 8, j / 0x18 >= (v13 != 0))
      && v13 <= 0xF )
    {
      if ( v8 != &v38 )
      {
        v14 = v12 + 4 * v13;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x7253744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, v8, v14);
        v8 = (__int64 *)PoolWithTag;
        v30 = (__int64 *)PoolWithTag;
        v9 = v33;
      }
      v16 = v25;
      NtfsAcquireSharedStorageReserveTable(j, v25);
      v23 = 1;
      if ( (*(_DWORD *)(v16 + 4) & 1) != 0 )
      {
        *v10 = *(unsigned int *)v8;
        v26 = 8;
        if ( *(_QWORD *)(v16 + 9720) )
        {
          v17 = v10 + 1;
          v34 = v10 + 1;
          for ( i = 1; ; ++i )
          {
            v27 = i;
            if ( i > 15 )
              break;
            if ( *(_QWORD *)(v16 + 8LL * i + 9720) )
            {
              v19 = *((_DWORD *)v8 + 3);
              if ( v19 )
              {
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v28 = j;
                  if ( (unsigned int)j >= v19 )
                    break;
                  if ( *((_DWORD *)v8 + j + 4) == i )
                    goto LABEL_29;
                }
              }
              else
              {
LABEL_29:
                ++*((_DWORD *)v10 + 1);
                if ( v9 - v11 < 0x18 )
                {
                  if ( v4 != -2147483643 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4523231LL);
                    v4 = -2147483643;
                    v24 = -2147483643;
                    v8 = v30;
                    v10 = v35;
                    v9 = v29;
                    v17 = v34;
                    v16 = v25;
                    v11 = v26;
                    i = v27;
                  }
                }
                else
                {
                  *(_DWORD *)v17 = i;
                  j = *(unsigned int *)(*(_QWORD *)(v16 + 8LL * i + 9720) + 4LL);
                  *((_DWORD *)v17 + 1) = j;
                  v17[1] = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v16 + 8LL * i + 9720) + 8LL) << *(_BYTE *)(v16 + 488);
                  LOBYTE(j) = *(_BYTE *)(v16 + 488);
                  v17[2] = (unsigned __int64)**(unsigned int **)(v16 + 8LL * i + 9848) << j;
                  v17 += 3;
                  v34 = v17;
                  v11 += 24;
                  v26 = v11;
                }
              }
            }
          }
        }
        *((_QWORD *)a2 + 7) = v11;
        goto LABEL_51;
      }
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 4523180LL;
        goto LABEL_49;
      }
    }
    else
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 4523152LL;
        goto LABEL_49;
      }
    }
  }
LABEL_50:
  v24 = v4;
  v16 = v25;
LABEL_51:
  if ( v23 )
    NtfsReleaseStorageReserveTable(j, v16);
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl(a2, v4);
  v21 = v31;
  if ( NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(v31, v24, 4523267LL);
  NtfsExtendedCompleteRequestInternal(v21, a2, v24, a2 != 0LL, (v24 & 0x80000000) == 0);
  return v24;
}
