/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C0241384
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAcquireAllFiles @ 0x1C0151C60 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01530EC (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0241FA4 (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0242B3C (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  __int64 v23; // r8
  int updated; // [rsp+44h] [rbp-D4h]
  _OWORD v25[8]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-48h] BYREF
  _QWORD v27[8]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v28; // [rsp+130h] [rbp+18h] BYREF
  __int64 v29; // [rsp+138h] [rbp+20h] BYREF

  v28 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v28, v27, (__int64)&v26, (__int64)&v29, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2038073LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2038074LL);
    return 3221225485LL;
  }
  if ( !v29 || (*(_WORD *)(v29 + 104) & 0x200) == 0 )
  {
    v22 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2038083LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v22;
    v23 = 2038084LL;
    goto LABEL_80;
  }
  memset(v25, 0, 0x78uLL);
  v7 = a2[3];
  *((_QWORD *)&v25[0] + 1) = v7;
  *(_QWORD *)&v25[1] = v7;
  v8 = *(_DWORD *)(v4 + 16);
  LODWORD(v25[0]) = v8;
  v9 = *(unsigned int *)(v4 + 8);
  DWORD1(v25[0]) = *(_DWORD *)(v4 + 8);
  if ( v8 >= 8 )
  {
    switch ( *(_DWORD *)(v7 + 4) )
    {
      case 1:
        if ( v8 >= 0x10 && (unsigned int)(v9 - 1) > 0x3E )
        {
          v17 = *(unsigned __int16 *)(v7 + 8);
          if ( (unsigned int)v17 + *(unsigned __int16 *)(v7 + 10) <= v8 )
          {
            v9 = *(unsigned __int16 *)(v7 + 12);
            if ( (unsigned int)v9 + *(unsigned __int16 *)(v7 + 14) <= v8 )
            {
              *(_QWORD *)&v25[2] = v7 + v17;
              *((_QWORD *)&v25[2] + 1) = v7 + v9;
              *(_QWORD *)&v25[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40000uLL, 0x5346744Eu);
              DWORD2(v25[3]) = 0x40000;
              v18 = v28;
              NtfsAcquireAllFiles(a1, v28, 7LL);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
              NtfsPurgeSharedSecurity(v19, v18);
              updated = NtfsWalkAndUpdateSecurityStream(a1, v18, v25);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v18 + 664));
              NtfsReleaseAllFiles(a1, v18, 6);
              if ( updated >= 0 && DWORD1(v25[0]) )
              {
                v20 = *(_QWORD *)&v25[1];
                **(_DWORD **)&v25[1] = 0;
                *(_DWORD *)(v20 + 4) = 1;
                *(_OWORD *)(v20 + 8) = v25[4];
                *(_OWORD *)(v20 + 24) = v25[5];
                *(_OWORD *)(v20 + 40) = v25[6];
                *(_QWORD *)(v20 + 56) = *(_QWORD *)&v25[7];
                v21 = 64LL;
              }
              else
              {
                v21 = 0LL;
              }
              a2[7] = v21;
              if ( *(_QWORD *)&v25[3] )
                ExFreePoolWithTag(*(PVOID *)&v25[3], 0);
              goto LABEL_56;
            }
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_51;
          v10 = 2038154LL;
          goto LABEL_50;
        }
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2038143LL;
          goto LABEL_54;
        }
        break;
      case 0x10000:
        if ( v8 >= 0xC )
        {
          v14 = 72LL;
          if ( (unsigned int)v9 >= 0x48 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v15 = v28;
            updated = NtfsWalkAndUpdateSecurityStream(a1, v28, v25);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 664));
            if ( updated < 0 )
            {
              v14 = 0LL;
            }
            else
            {
              v16 = *(_QWORD *)&v25[1];
              **(_DWORD **)&v25[1] = 0;
              *(_DWORD *)(v16 + 4) = 0x10000;
              *(_QWORD *)(v16 + 8) = *(_QWORD *)(*(_QWORD *)(v15 + 104) + 32LL);
              *(_QWORD *)(v16 + 16) = *(_QWORD *)(*(_QWORD *)(v15 + 104) + 24LL);
              *(_QWORD *)(v16 + 24) = *(_QWORD *)(*(_QWORD *)(v15 + 112) + 32LL);
              *(_QWORD *)(v16 + 32) = *(_QWORD *)(*(_QWORD *)(v15 + 112) + 24LL);
              *(_QWORD *)(v16 + 40) = *(_QWORD *)(*(_QWORD *)(v15 + 120) + 32LL);
              *(_QWORD *)(v16 + 48) = *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL);
              *(_QWORD *)(v16 + 56) = *((_QWORD *)&v25[5] + 1);
              *(_QWORD *)(v16 + 64) = *(_QWORD *)&v25[5];
            }
            a2[7] = v14;
            goto LABEL_56;
          }
        }
        if ( !NtfsStatusDebugFlags )
          break;
        v13 = 2038326LL;
        goto LABEL_54;
      case 0x20000:
        if ( v8 >= 0x18 && (unsigned int)v9 >= 0x20 )
        {
          if ( (*(_BYTE *)(v7 + 8) & 0xF) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v11 = v28;
            updated = NtfsWalkAndUpdateSecurityStream(a1, v28, v25);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 664));
            v12 = DWORD2(v25[1]);
            if ( updated < 0 )
              v12 = 0LL;
            a2[7] = v12;
            goto LABEL_56;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_51;
          v10 = 2038423LL;
          goto LABEL_50;
        }
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2038413LL;
LABEL_54:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v13);
        }
        break;
      default:
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          updated = -1073741811;
          goto LABEL_56;
        }
        v10 = 2038487LL;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v10);
        goto LABEL_51;
    }
    updated = -1073741789;
LABEL_56:
    if ( NtfsStatusDebugFlags
      && updated != 294
      && updated
      && (unsigned int)(updated - 298) > 1
      && (unsigned int)updated < 0xFFFFFFED
      && updated != -1073741608
      && updated != -1073741802
      && (unsigned int)(updated + 2147483643) > 1
      && updated != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)updated, 2038495LL);
    }
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, updated, v9, updated >= 0);
    v22 = updated;
    if ( !NtfsStatusDebugFlags
      || updated == 294
      || !updated
      || (unsigned int)(updated - 298) <= 1
      || (unsigned int)updated >= 0xFFFFFFED
      || updated == -1073741608
      || updated == -1073741802
      || (unsigned int)(updated + 2147483643) <= 1
      || updated == 259 )
    {
      return v22;
    }
    v23 = 2038496LL;
LABEL_80:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    return v22;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 2038113LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2038114LL);
  return 3221225507LL;
}
