/*
 * XREFs of NtfsRepairStorageReserve @ 0x1C00AD170
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002FA08 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsIterateMft @ 0x1C00AD890 (NtfsIterateMft.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C013307C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C0135A4C (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsRepairStorageReserve(__int64 a1, _IRP *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  int v6; // eax
  __int64 i; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // edi
  __int64 *v11; // r12
  __int64 v12; // r8
  unsigned int v13; // edx
  int v14; // ebx
  __int64 v15; // r14
  __int64 v16; // rcx
  int v17; // r8d
  char v18; // dl
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // r8
  signed int v23; // edx
  unsigned __int16 v24; // di
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rcx
  unsigned int v28; // eax
  PVOID PoolWithTag; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  signed int j; // ecx
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rdi
  char v37; // [rsp+40h] [rbp-98h]
  char v38; // [rsp+42h] [rbp-96h]
  char v39; // [rsp+43h] [rbp-95h]
  char v40; // [rsp+44h] [rbp-94h]
  int v41; // [rsp+48h] [rbp-90h]
  __int64 v42; // [rsp+50h] [rbp-88h] BYREF
  int v43; // [rsp+58h] [rbp-80h]
  __int64 v44; // [rsp+60h] [rbp-78h] BYREF
  int v45; // [rsp+68h] [rbp-70h]
  __int64 *v46; // [rsp+70h] [rbp-68h] BYREF
  __int64 v47; // [rsp+78h] [rbp-60h]
  __int64 v48; // [rsp+80h] [rbp-58h] BYREF
  __int64 v49; // [rsp+88h] [rbp-50h] BYREF
  __int64 v50; // [rsp+90h] [rbp-48h] BYREF
  __int64 v51; // [rsp+98h] [rbp-40h]
  int v52; // [rsp+A0h] [rbp-38h]

  v50 = 0LL;
  v51 = 0LL;
  v52 = 0;
  v39 = 0;
  v37 = 0;
  v38 = 0;
  v40 = 0;
  v4 = 0;
  v41 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v46 = 0LL;
  v47 = 0LL;
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v42, &v49, (__int64)&v48, (__int64)&v44, 1);
  if ( (unsigned int)(v6 - 2) <= 2 || v6 == 6 )
  {
    if ( (unsigned __int8)NtfsEffectiveMode(a2) )
    {
      if ( !v44 || (i = 512LL, (*(_WORD *)(v44 + 104) & 0x200) == 0) )
      {
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4523909LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4523910LL);
        return v9;
      }
    }
    v10 = *(_DWORD *)(v5 + 16);
    v11 = (__int64 *)*((_QWORD *)a2 + 3);
    if ( v10 - 1 > 2 )
    {
      if ( !v10 )
      {
        v50 = 1LL;
        v51 = 16LL;
        v10 = 16;
        v11 = &v50;
      }
      if ( *(_DWORD *)v11 )
      {
        if ( *(_DWORD *)v11 == 1 )
        {
          if ( v10 >= 0x10 )
          {
            i = *((unsigned int *)v11 + 2);
            if ( i == ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL) && (unsigned int)i >= 0x10 && (unsigned int)i <= v10 )
            {
              v13 = *((_DWORD *)v11 + 3);
              if ( v13 <= (v10 - (unsigned int)i) >> 2 && v13 <= 0xF )
              {
                if ( v13 )
                {
                  LOWORD(v14) = 0;
                  LODWORD(v44) = 0;
                  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                  {
                    v45 = i;
                    if ( (unsigned int)i >= v13 )
                      break;
                    v17 = *((_DWORD *)v11 + (unsigned int)i + 4);
                    v43 = v17;
                    if ( !v17 || v17 > 15 )
                    {
                      v4 = -1073740627;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_93;
                      v12 = 4524005LL;
                      goto LABEL_92;
                    }
                    v14 = (unsigned __int16)v14 | (1 << v17);
                    LODWORD(v44) = v14;
                  }
                }
                else
                {
                  LOWORD(v14) = -2;
                  LODWORD(v44) = 65534;
                }
                v15 = v42;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v42 + 10232), 1u);
                v39 = 1;
                NtfsAcquireExclusiveStorageReserveTable(v16, v15, 1u);
                v37 = 1;
                if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
                {
                  *((_QWORD *)a2 + 7) = 0LL;
                  v18 = 1;
                  if ( *(_QWORD *)(v15 + 9720) )
                  {
                    for ( i = 1LL; ; i = (unsigned int)(i + 1) )
                    {
                      v43 = i;
                      if ( (int)i > 15 )
                        break;
                      if ( *(_QWORD *)(v15 + 8LL * (int)i + 9720) )
                      {
                        v19 = (unsigned __int16)v14;
                        if ( _bittest(&v19, i) )
                          v18 = 0;
                      }
                    }
                  }
                  if ( v18 )
                    goto LABEL_94;
                  memset((void *)(v15 + 10336), 0, 0x90uLL);
                  *(_WORD *)(v15 + 10340) = v14;
                  *(_QWORD *)(v15 + 10344) = 16LL;
                  *(_DWORD *)(v15 + 9712) |= 2u;
                  v40 = 1;
                  NtfsReleaseStorageReserveTable(v20, v15);
                  v37 = 0;
                  v46 = v11;
                  LODWORD(v47) = v10;
                  v4 = NtfsIterateMft(
                         a1,
                         v15,
                         (int)v15 + 10344,
                         0,
                         (__int64)NtfsRepairStorageReserveWorker,
                         (__int64)&v46);
                  if ( v4 == -1073741807 )
                    v4 = 0;
                  v41 = v4;
                  if ( v4 < 0 )
                    goto LABEL_94;
                  NtfsAcquireExclusiveStorageReserveTable(i, v15, 1u);
                  v37 = 1;
                  v21 = *(unsigned int *)(v15 + 10336);
                  if ( (int)v21 >= 0 )
                  {
                    v22 = 1;
                    v23 = 1;
                    v43 = 1;
                    v24 = v44;
                    while ( v23 <= 15 )
                    {
                      if ( *(_QWORD *)(v15 + 8LL * v23 + 9720) )
                      {
                        v25 = (unsigned __int16)v44;
                        if ( _bittest(&v25, v23) )
                        {
                          i = **(unsigned int **)(v15 + 8LL * v23 + 9848);
                          if ( i != *(_QWORD *)(v15 + 8LL * v23 + 10352) )
                            v22 = 0;
                        }
                      }
                      v43 = ++v23;
                    }
                    if ( !v22 )
                    {
                      v26 = NtfsAddStructToRollbackList(a1, 1864LL, v15, 1LL);
                      v27 = *(unsigned int *)(v26 + 4);
                      if ( (v27 & 1) == 0 )
                      {
                        v28 = *(_DWORD *)(v15 + 9716);
                        if ( v28 )
                        {
                          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x7253744Eu);
                          *(_QWORD *)(v26 + 40) = PoolWithTag;
                          memmove(PoolWithTag, *(const void **)(v15 + 9720), *(unsigned int *)(v15 + 9716));
                          LODWORD(v27) = *(_DWORD *)(v26 + 4);
                          v28 = *(_DWORD *)(v15 + 9716);
                        }
                        *(_DWORD *)(v26 + 32) = v28;
                        v27 = (unsigned int)v27 | 1;
                        *(_DWORD *)(v26 + 4) = v27;
                        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                        {
                          NtfsAcquireExclusiveStorageReserveTable(v27, v15, 1u);
                          *(_DWORD *)(a1 + 4) |= 0x20000u;
                        }
                      }
                      NtfsAcquireExclusiveStorageReserveAllocation(v27, v15);
                      v38 = 1;
                      for ( j = 1; ; ++j )
                      {
                        v43 = j;
                        if ( j > 15 )
                          break;
                        v31 = j;
                        if ( *(_QWORD *)(v15 + 8LL * j + 9720) )
                        {
                          v33 = v24;
                          if ( _bittest(&v33, j) )
                          {
                            v30 = *(_QWORD *)(v15 + 8LL * j + 10352);
                            v34 = v30;
                            if ( v30 <= 0 )
                              v34 = 0LL;
                            if ( v34 >= 0xFFFFFFFFLL )
                            {
                              v30 = 0xFFFFFFFFLL;
                            }
                            else if ( v30 <= 0 )
                            {
                              v30 = 0LL;
                            }
                            **(_DWORD **)(v15 + 8LL * j + 9848) = v30;
                          }
                        }
                      }
                      v35 = *(_QWORD *)(v15 + 10104);
                      NtfsCalculateVcbStorageReserveFields(v15, v30, v31, 0xFFFFFFFFLL);
                      v36 = *(_QWORD *)(v15 + 10104) - v35;
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 712));
                      *(_QWORD *)(v15 + 328) += v36;
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 712));
                    }
                    goto LABEL_94;
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, v21, 4524145LL);
                  v4 = *(_DWORD *)(v15 + 10336);
                }
                else
                {
                  v4 = -1073741202;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4524035LL);
                }
                v41 = v4;
                v15 = v42;
LABEL_94:
                if ( v38 )
                  NtfsReleaseStorageReserveAllocation(i, v15);
                if ( v39 )
                {
                  if ( v40 )
                  {
                    if ( !v37 )
                    {
                      NtfsAcquireExclusiveStorageReserveTable(i, v15, 1u);
                      v37 = 1;
                    }
                    *(_DWORD *)(v15 + 9712) &= ~2u;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v15 + 10232));
                }
                if ( v37 )
                  NtfsReleaseStorageReserveTable(i, v15);
                NtfsTelemetryStorageReserveFsctl(a2, (unsigned int)v4);
                if ( NtfsStatusDebugFlags && v41 )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v41, 4524266LL);
                v9 = v41;
                NtfsExtendedCompleteRequestInternal(a1, a2, v41, a2 != 0LL, v41 >= 0);
                return v9;
              }
            }
            v4 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v12 = 4523981LL;
              goto LABEL_92;
            }
          }
          else
          {
            v4 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v12 = 4523971LL;
              goto LABEL_92;
            }
          }
        }
        else
        {
          v4 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 4523961LL;
            goto LABEL_92;
          }
        }
      }
      else
      {
        v4 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 4523955LL;
          goto LABEL_92;
        }
      }
    }
    else
    {
      v4 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 4523930LL;
LABEL_92:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, v12);
      }
    }
LABEL_93:
    v41 = v4;
    v15 = v42;
    goto LABEL_94;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523896LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523897LL);
  return 3221225485LL;
}
