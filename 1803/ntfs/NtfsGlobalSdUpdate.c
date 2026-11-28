/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C01E6354
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01E6B54 (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E7574 (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v7; // rdx
  unsigned int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  int updated; // [rsp+44h] [rbp-C4h]
  _OWORD v17[8]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v19[6]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v20; // [rsp+120h] [rbp+18h] BYREF
  __int64 v21; // [rsp+128h] [rbp+20h] BYREF

  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v20, v19, (__int64)&v18, (__int64)&v21, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2038169LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2038170LL);
    return 3221225485LL;
  }
  if ( v21 && (*(_WORD *)(v21 + 104) & 0x200) != 0 )
  {
    memset(v17, 0, 0x78uLL);
    v7 = a2[3];
    *((_QWORD *)&v17[0] + 1) = v7;
    *(_QWORD *)&v17[1] = v7;
    v8 = *(_DWORD *)(v4 + 16);
    LODWORD(v17[0]) = v8;
    v9 = *(unsigned int *)(v4 + 8);
    DWORD1(v17[0]) = *(_DWORD *)(v4 + 8);
    if ( v8 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 2038209LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2038210LL);
      return 3221225507LL;
    }
    if ( *(_DWORD *)(v7 + 4) == 1 )
    {
      if ( v8 < 0x10 || (unsigned int)(v9 - 1) <= 0x3E )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2038239LL);
        updated = -1073741789;
        goto LABEL_35;
      }
      v11 = *(unsigned __int16 *)(v7 + 8);
      if ( (unsigned int)v11 + *(unsigned __int16 *)(v7 + 10) <= v8 )
      {
        v9 = *(unsigned __int16 *)(v7 + 12);
        if ( (unsigned int)v9 + *(unsigned __int16 *)(v7 + 14) <= v8 )
        {
          *(_QWORD *)&v17[2] = v7 + v11;
          *((_QWORD *)&v17[2] + 1) = v7 + v9;
          *(_QWORD *)&v17[3] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40000uLL, 0x5346744Eu);
          DWORD2(v17[3]) = 0x40000;
          v12 = v20;
          NtfsAcquireAllFiles(a1, v20, 7);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 648LL));
          NtfsPurgeSharedSecurity(v13, v12);
          updated = NtfsWalkAndUpdateSecurityStream(a1, v12, v17);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 648));
          NtfsReleaseAllFiles(a1, v12, 6);
          if ( updated >= 0 && DWORD1(v17[0]) )
          {
            v14 = *(_QWORD *)&v17[1];
            **(_DWORD **)&v17[1] = 0;
            *(_DWORD *)(v14 + 4) = 1;
            *(_OWORD *)(v14 + 8) = v17[4];
            *(_OWORD *)(v14 + 24) = v17[5];
            *(_OWORD *)(v14 + 40) = v17[6];
            *(_QWORD *)(v14 + 56) = *(_QWORD *)&v17[7];
            v15 = 64LL;
          }
          else
          {
            v15 = 0LL;
          }
          a2[7] = v15;
          if ( *(_QWORD *)&v17[3] )
            ExFreePoolWithTag(*(PVOID *)&v17[3], 0);
          goto LABEL_35;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2038250LL;
        goto LABEL_30;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v10 = 2038583LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v10);
    }
    updated = -1073741811;
LABEL_35:
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)updated, 2038591LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, updated, v9, updated >= 0);
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, 2038592LL);
    return (unsigned int)updated;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2038179LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2038180LL);
  return 3221225506LL;
}
