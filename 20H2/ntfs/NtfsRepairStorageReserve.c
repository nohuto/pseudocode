/*
 * XREFs of NtfsRepairStorageReserve @ 0x1C0253788
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C003327C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00332A0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C00332F0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00334FC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsIterateMft @ 0x1C00CCD38 (NtfsIterateMft.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C015EBF0 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01AF754 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsRepairStorageReserve(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  __int64 i; // rcx
  __int64 v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int128 *v12; // r12
  unsigned int v13; // esi
  __int64 v14; // r8
  unsigned int v15; // edx
  int v16; // ebx
  __int64 v17; // r14
  __int64 v18; // rcx
  int v19; // r8d
  char v20; // dl
  int v21; // eax
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // rdx
  char v25; // r8
  signed int v26; // edx
  unsigned __int16 v27; // di
  int v28; // eax
  PSLIST_ENTRY v29; // rbx
  __int64 Next_high; // rcx
  unsigned int v31; // eax
  PVOID PoolWithTag; // rax
  signed int j; // ecx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // r9
  char v40; // [rsp+40h] [rbp-98h]
  char v41; // [rsp+42h] [rbp-96h]
  char v42; // [rsp+43h] [rbp-95h]
  char v43; // [rsp+44h] [rbp-94h]
  unsigned int v44; // [rsp+48h] [rbp-90h]
  __int64 v45; // [rsp+50h] [rbp-88h] BYREF
  int v46; // [rsp+58h] [rbp-80h]
  __int64 v47; // [rsp+60h] [rbp-78h] BYREF
  int v48; // [rsp+68h] [rbp-70h]
  __int64 v49; // [rsp+70h] [rbp-68h] BYREF
  __int128 v50; // [rsp+78h] [rbp-60h] BYREF
  __int64 v51; // [rsp+88h] [rbp-50h] BYREF
  __int128 v52; // [rsp+90h] [rbp-48h] BYREF
  int v53; // [rsp+A0h] [rbp-38h]

  v45 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v52 = 0LL;
  v53 = 0;
  v42 = 0;
  v40 = 0;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v4 = a2[23];
  v50 = 0LL;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v45, &v51, (__int64)&v49, (__int64)&v47, 1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( NtfsEffectiveMode((__int64)a2) )
    {
      if ( !v47 || (i = 512LL, (*(_WORD *)(v47 + 104) & 0x200) == 0) )
      {
        v10 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4523909LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v9, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4523910LL);
        return v10;
      }
    }
    v11 = *(_DWORD *)(v4 + 16);
    v12 = (__int128 *)a2[3];
    if ( v11 - 1 > 2 )
    {
      if ( !v11 )
      {
        *(_QWORD *)&v52 = 1LL;
        *((_QWORD *)&v52 + 1) = 16LL;
        v11 = 16;
        v12 = &v52;
      }
      if ( *(_DWORD *)v12 )
      {
        if ( *(_DWORD *)v12 == 1 )
        {
          if ( v11 >= 0x10 )
          {
            i = *((unsigned int *)v12 + 2);
            if ( i == ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL)
              && (unsigned int)i >= 0x10
              && (unsigned int)i <= v11
              && (v15 = *((_DWORD *)v12 + 3), v15 <= (v11 - (unsigned int)i) >> 2)
              && v15 <= 0xF )
            {
              if ( v15 )
              {
                LOWORD(v16) = 0;
                LODWORD(v47) = 0;
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v48 = i;
                  if ( (unsigned int)i >= v15 )
                    break;
                  v19 = *((_DWORD *)v12 + (unsigned int)i + 4);
                  v46 = v19;
                  if ( !v19 || v19 > 15 )
                  {
                    v13 = -1073740627;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_97;
                    v14 = 4524005LL;
                    goto LABEL_96;
                  }
                  v16 = (unsigned __int16)v16 | (1 << v19);
                  LODWORD(v47) = v16;
                }
              }
              else
              {
                LOWORD(v16) = -2;
                LODWORD(v47) = 65534;
              }
              v17 = v45;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v45 + 10456), 1u);
              v42 = 1;
              NtfsAcquireExclusiveStorageReserveTable(v18, v17, 1u);
              v40 = 1;
              if ( (*(_DWORD *)(v17 + 4) & 1) != 0 )
              {
                a2[7] = 0LL;
                v20 = 1;
                if ( *(_QWORD *)(v17 + 9944) )
                {
                  for ( i = 1LL; ; i = (unsigned int)(i + 1) )
                  {
                    v46 = i;
                    if ( (int)i > 15 )
                      break;
                    if ( *(_QWORD *)(v17 + 8LL * (int)i + 9944) )
                    {
                      v21 = (unsigned __int16)v16;
                      if ( _bittest(&v21, i) )
                        v20 = 0;
                    }
                  }
                }
                if ( v20 )
                  goto LABEL_98;
                memset((void *)(v17 + 10560), 0, 0x90uLL);
                *(_WORD *)(v17 + 10564) = v16;
                *(_QWORD *)(v17 + 10568) = 16LL;
                *(_DWORD *)(v17 + 9936) |= 2u;
                v43 = 1;
                NtfsReleaseStorageReserveTable(v22, v17);
                v40 = 0;
                *(_QWORD *)&v50 = v12;
                DWORD2(v50) = v11;
                v23 = NtfsIterateMft(
                        a1,
                        v17,
                        (_DWORD *)(v17 + 10568),
                        0LL,
                        (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsRepairStorageReserveWorker,
                        (__int64)&v50);
                if ( v23 == -1073741807 )
                  v23 = 0;
                v44 = v23;
                if ( v23 < 0 )
                  goto LABEL_98;
                NtfsAcquireExclusiveStorageReserveTable(i, v17, 1u);
                v40 = 1;
                v24 = *(unsigned int *)(v17 + 10560);
                if ( (int)v24 >= 0 )
                {
                  v25 = 1;
                  v26 = 1;
                  v46 = 1;
                  v27 = v47;
                  while ( v26 <= 15 )
                  {
                    if ( *(_QWORD *)(v17 + 8LL * v26 + 9944) )
                    {
                      v28 = (unsigned __int16)v47;
                      if ( _bittest(&v28, v26) )
                      {
                        i = **(unsigned int **)(v17 + 8LL * v26 + 10072);
                        if ( i != *(_QWORD *)(v17 + 8LL * v26 + 10576) )
                          v25 = 0;
                      }
                    }
                    v46 = ++v26;
                  }
                  if ( !v25 )
                  {
                    v29 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v17, 1);
                    Next_high = HIDWORD(v29->Next);
                    if ( (Next_high & 1) == 0 )
                    {
                      v31 = *(_DWORD *)(v17 + 9940);
                      if ( v31 )
                      {
                        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v31, 0x7253744Eu);
                        *((_QWORD *)&v29[2].Next + 1) = PoolWithTag;
                        memmove(PoolWithTag, *(const void **)(v17 + 9944), *(unsigned int *)(v17 + 9940));
                        LODWORD(Next_high) = HIDWORD(v29->Next);
                        v31 = *(_DWORD *)(v17 + 9940);
                      }
                      LODWORD(v29[2].Next) = v31;
                      Next_high = (unsigned int)Next_high | 1;
                      HIDWORD(v29->Next) = Next_high;
                      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                      {
                        NtfsAcquireExclusiveStorageReserveTable(Next_high, v17, 1u);
                        *(_DWORD *)(a1 + 4) |= 0x20000u;
                      }
                    }
                    *(_DWORD *)(a1 + 8) |= 1u;
                    NtfsAcquireExclusiveStorageReserveAllocation(Next_high, v17);
                    v41 = 1;
                    for ( j = 1; ; ++j )
                    {
                      v46 = j;
                      if ( j > 15 )
                        break;
                      if ( *(_QWORD *)(v17 + 8LL * j + 9944) )
                      {
                        v34 = v27;
                        if ( _bittest(&v34, j) )
                        {
                          v35 = *(_QWORD *)(v17 + 8LL * j + 10576);
                          v36 = v35;
                          if ( v35 <= 0 )
                            v36 = 0LL;
                          if ( v36 >= 0xFFFFFFFFLL )
                          {
                            LODWORD(v35) = -1;
                          }
                          else if ( v35 <= 0 )
                          {
                            LODWORD(v35) = 0;
                          }
                          **(_DWORD **)(v17 + 8LL * j + 10072) = v35;
                        }
                      }
                    }
                    v37 = *(_QWORD *)(v17 + 10328);
                    NtfsCalculateVcbStorageReserveFields((_QWORD *)v17);
                    v38 = *(_QWORD *)(v17 + 10328) - v37;
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
                    *(_QWORD *)(v17 + 328) += v38;
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
                  }
                  goto LABEL_98;
                }
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v24 < 0xFFFFFFED
                  && (_DWORD)v24 != -1073741802
                  && (unsigned int)(v24 + 2147483643) > 1
                  && (_DWORD)v24 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v24, 4524145LL);
                }
                v13 = *(_DWORD *)(v17 + 10560);
              }
              else
              {
                v13 = -1073741202;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4524035LL);
              }
            }
            else
            {
              v13 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v14 = 4523981LL;
                goto LABEL_96;
              }
            }
          }
          else
          {
            v13 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v14 = 4523971LL;
              goto LABEL_96;
            }
          }
        }
        else
        {
          v13 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 4523961LL;
            goto LABEL_96;
          }
        }
      }
      else
      {
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v14 = 4523955LL;
          goto LABEL_96;
        }
      }
    }
    else
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 4523930LL;
LABEL_96:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      }
    }
LABEL_97:
    v44 = v13;
    v17 = v45;
LABEL_98:
    if ( v41 )
      NtfsReleaseStorageReserveAllocation(i, v17);
    if ( v42 )
    {
      if ( v43 )
      {
        if ( !v40 )
        {
          NtfsAcquireExclusiveStorageReserveTable(i, v17, 1u);
          v40 = 1;
        }
        *(_DWORD *)(v17 + 9936) &= ~2u;
      }
      ExReleaseResourceLite((PERESOURCE)(v17 + 10456));
    }
    if ( v40 )
      NtfsReleaseStorageReserveTable(i, v17);
    NtfsTelemetryStorageReserveFsctl();
    v10 = v44;
    if ( NtfsStatusDebugFlags
      && v44
      && v44 != 294
      && v44 - 298 > 1
      && v44 < 0xFFFFFFED
      && v44 != -1073741802
      && v44 + 2147483643 > 1
      && v44 != 259
      && v44 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v44, 4524266LL);
    }
    LOBYTE(v39) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v44, v39, (v44 & 0x80000000) == 0);
    return v10;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523896LL);
  LOBYTE(v6) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523897LL);
  return 3221225485LL;
}
