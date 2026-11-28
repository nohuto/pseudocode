/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C02178A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01559AC (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C021844C (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0218F14 (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  int updated; // [rsp+44h] [rbp-C4h]
  _OWORD v20[8]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v22[6]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v23; // [rsp+120h] [rbp+18h] BYREF
  __int64 v24; // [rsp+128h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, v22, (__int64)&v21, (__int64)&v24, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2038554LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2038555LL);
    return 3221225485LL;
  }
  if ( v24 && (*(_WORD *)(v24 + 104) & 0x200) != 0 )
  {
    memset(v20, 0, 0x78uLL);
    v6 = *((_QWORD *)a2 + 3);
    *((_QWORD *)&v20[0] + 1) = v6;
    *(_QWORD *)&v20[1] = v6;
    v7 = *(_DWORD *)(v4 + 16);
    LODWORD(v20[0]) = v7;
    v8 = *(_DWORD *)(v4 + 8);
    DWORD1(v20[0]) = v8;
    if ( v7 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 2038594LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2038595LL);
      return 3221225507LL;
    }
    switch ( *(_DWORD *)(v6 + 4) )
    {
      case 1:
        if ( v7 >= 0x10 && v8 - 1 > 0x3E )
        {
          v14 = *(unsigned __int16 *)(v6 + 8);
          if ( (unsigned int)v14 + *(unsigned __int16 *)(v6 + 10) <= v7 )
          {
            v15 = *(unsigned __int16 *)(v6 + 12);
            if ( (unsigned int)v15 + *(unsigned __int16 *)(v6 + 14) <= v7 )
            {
              *(_QWORD *)&v20[2] = v6 + v14;
              *((_QWORD *)&v20[2] + 1) = v6 + v15;
              *(_QWORD *)&v20[3] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40000uLL, 0x5346744Eu);
              DWORD2(v20[3]) = 0x40000;
              v16 = v23;
              NtfsAcquireAllFiles(a1, v23, 7);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 656LL));
              NtfsPurgeSharedSecurity(v17, v16);
              updated = NtfsWalkAndUpdateSecurityStream(a1, v16, v20);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 656));
              NtfsReleaseAllFiles(a1, v16, 6);
              if ( updated >= 0 && DWORD1(v20[0]) )
              {
                v18 = *(_QWORD *)&v20[1];
                **(_DWORD **)&v20[1] = 0;
                *(_DWORD *)(v18 + 4) = 1;
                *(_OWORD *)(v18 + 8) = v20[4];
                *(_OWORD *)(v18 + 24) = v20[5];
                *(_OWORD *)(v18 + 40) = v20[6];
                *(_QWORD *)(v18 + 56) = *(_QWORD *)&v20[7];
                *((_QWORD *)a2 + 7) = 64LL;
              }
              else
              {
                *((_QWORD *)a2 + 7) = 0LL;
              }
              if ( *(_QWORD *)&v20[3] )
                ExFreePoolWithTag(*(PVOID *)&v20[3], 0);
              goto LABEL_54;
            }
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_49;
          v9 = 2038635LL;
          goto LABEL_48;
        }
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2038624LL;
          goto LABEL_52;
        }
        break;
      case 0x10000:
        if ( v7 >= 0xC && v8 >= 0x48 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 656LL));
          v12 = v23;
          updated = NtfsWalkAndUpdateSecurityStream(a1, v23, v20);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 656));
          if ( updated >= 0 )
          {
            v13 = *(_QWORD *)&v20[1];
            **(_DWORD **)&v20[1] = 0;
            *(_DWORD *)(v13 + 4) = 0x10000;
            *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(v12 + 104) + 32LL);
            *(_QWORD *)(v13 + 16) = *(_QWORD *)(*(_QWORD *)(v12 + 104) + 24LL);
            *(_QWORD *)(v13 + 24) = *(_QWORD *)(*(_QWORD *)(v12 + 112) + 32LL);
            *(_QWORD *)(v13 + 32) = *(_QWORD *)(*(_QWORD *)(v12 + 112) + 24LL);
            *(_QWORD *)(v13 + 40) = *(_QWORD *)(*(_QWORD *)(v12 + 120) + 32LL);
            *(_QWORD *)(v13 + 48) = *(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL);
            *(_QWORD *)(v13 + 56) = *((_QWORD *)&v20[5] + 1);
            *(_QWORD *)(v13 + 64) = *(_QWORD *)&v20[5];
            *((_QWORD *)a2 + 7) = 72LL;
            goto LABEL_54;
          }
          goto LABEL_33;
        }
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2038807LL;
          goto LABEL_52;
        }
        break;
      case 0x20000:
        if ( v7 >= 0x18 && v8 >= 0x20 )
        {
          if ( (*(_BYTE *)(v6 + 8) & 0xF) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v9 = 2038904LL;
              goto LABEL_48;
            }
LABEL_49:
            updated = -1073741811;
            goto LABEL_54;
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 656LL));
          v10 = v23;
          updated = NtfsWalkAndUpdateSecurityStream(a1, v23, v20);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 656));
          if ( updated >= 0 )
          {
            *((_QWORD *)a2 + 7) = DWORD2(v20[1]);
            goto LABEL_54;
          }
LABEL_33:
          *((_QWORD *)a2 + 7) = 0LL;
          goto LABEL_54;
        }
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2038894LL;
LABEL_52:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v11);
        }
        break;
      default:
        if ( NtfsStatusDebugFlags )
        {
          v9 = 2038968LL;
LABEL_48:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
          goto LABEL_49;
        }
        goto LABEL_49;
    }
    updated = -1073741789;
LABEL_54:
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)updated, 2038976LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, updated, 1u, updated >= 0);
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, 2038977LL);
    return (unsigned int)updated;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2038564LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2038565LL);
  return 3221225506LL;
}
