/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C020B254
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C020B80C (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C020C2C8 (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _IRP *a2)
{
  __int64 v4; // r15
  __int64 v5; // r9
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned int v9; // esi
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r15
  int v13; // r12d
  ULONG v14; // eax
  ULONG v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  int updated; // [rsp+44h] [rbp-D4h]
  _OWORD v21[8]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-48h] BYREF
  _QWORD v23[8]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v24; // [rsp+130h] [rbp+18h] BYREF
  __int64 v25; // [rsp+138h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v24, v23, (__int64)&v22, (__int64)&v25, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2038787LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2038788LL);
    return 3221225485LL;
  }
  if ( v25 && (*(_WORD *)(v25 + 104) & 0x200) != 0 )
  {
    memset(v21, 0, 0x78uLL);
    v8 = *((_QWORD *)a2 + 3);
    *((_QWORD *)&v21[0] + 1) = v8;
    *(_QWORD *)&v21[1] = v8;
    v9 = *(_DWORD *)(v4 + 16);
    LODWORD(v21[0]) = v9;
    v10 = *(_DWORD *)(v4 + 8);
    DWORD1(v21[0]) = v10;
    if ( v9 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 2038827LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2038828LL);
      return 3221225507LL;
    }
    if ( *(_DWORD *)(v8 + 4) == 1 )
    {
      if ( v9 < 0x10 || (unsigned int)(v10 - 1) <= 0x3E )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2038857LL);
        updated = -1073741789;
        goto LABEL_44;
      }
      if ( *(unsigned __int16 *)(v8 + 8) + (unsigned int)*(unsigned __int16 *)(v8 + 10) > v9
        || *(unsigned __int16 *)(v8 + 12) + (unsigned int)*(unsigned __int16 *)(v8 + 14) > v9 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2038868LL;
          goto LABEL_39;
        }
        goto LABEL_40;
      }
      if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1368548667_63257226_FeatureDescriptorDetails) )
        goto LABEL_31;
      v12 = *(unsigned __int16 *)(v8 + 8);
      v13 = *(unsigned __int16 *)(v8 + 12);
      v14 = RtlLengthRequiredSid(0);
      if ( v14 + (unsigned int)v12 > v9 || v13 + v14 > v9 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2038890LL;
          goto LABEL_39;
        }
        goto LABEL_40;
      }
      v15 = RtlLengthSid((PSID)(v8 + v12));
      if ( v15 + (unsigned int)v12 <= v9 && v13 + v15 <= v9 )
      {
LABEL_31:
        *(_QWORD *)&v21[2] = v8 + *(unsigned __int16 *)(v8 + 8);
        *((_QWORD *)&v21[2] + 1) = v8 + *(unsigned __int16 *)(v8 + 12);
        *(_QWORD *)&v21[3] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40000uLL, 0x5346744Eu);
        DWORD2(v21[3]) = 0x40000;
        v16 = v24;
        NtfsAcquireAllFiles(a1, v24, 7LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 648LL));
        NtfsPurgeSharedSecurity(v17, v16);
        updated = NtfsWalkAndUpdateSecurityStream(a1, v16, v21);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 648));
        NtfsReleaseAllFiles(a1, v16, 6);
        if ( updated >= 0 && DWORD1(v21[0]) )
        {
          v18 = *(_QWORD *)&v21[1];
          **(_DWORD **)&v21[1] = 0;
          *(_DWORD *)(v18 + 4) = 1;
          *(_OWORD *)(v18 + 8) = v21[4];
          *(_OWORD *)(v18 + 24) = v21[5];
          *(_OWORD *)(v18 + 40) = v21[6];
          *(_QWORD *)(v18 + 56) = *(_QWORD *)&v21[7];
          v19 = 64LL;
        }
        else
        {
          v19 = 0LL;
        }
        *((_QWORD *)a2 + 7) = v19;
        if ( *(_QWORD *)&v21[3] )
          ExFreePoolWithTag(*(PVOID *)&v21[3], 0);
        goto LABEL_44;
      }
      if ( NtfsStatusDebugFlags )
      {
        v11 = 2038899LL;
        goto LABEL_39;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v11 = 2039233LL;
LABEL_39:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v11);
    }
LABEL_40:
    updated = -1073741811;
LABEL_44:
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)updated, 2039241LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, updated, v7, updated >= 0);
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, 2039242LL);
    return (unsigned int)updated;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2038797LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2038798LL);
  return 3221225506LL;
}
