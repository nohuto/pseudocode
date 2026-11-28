/*
 * XREFs of NtfsCommonSetEa @ 0x1C00F1350
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00E5D38 (NtfsMapExistingEas.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsTelemetryEA @ 0x1C012D27C (NtfsTelemetryEA.c)
 *     NtfsBuildEaList @ 0x1C012D308 (NtfsBuildEaList.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // edx
  __int64 v6; // r9
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rbx
  _DWORD *v12; // r13
  SIZE_T v13; // r12
  _FILE_FULL_EA_INFORMATION *v14; // rbx
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r14
  NTSTATUS v16; // ebx
  char v17; // cl
  unsigned __int16 *v18; // rdx
  unsigned int v19; // r12d
  const void *v20; // r14
  unsigned int v21; // ebx
  PFILE_FULL_EA_INFORMATION v22; // r14
  ULONG v23; // edx
  __int64 NextEntryOffset; // rcx
  __int64 v25; // rax
  __int64 v26; // r12
  __int64 v27; // r8
  __int64 v28; // rdx
  PVOID v29; // rcx
  __int64 v30; // r9
  unsigned int v31; // [rsp+50h] [rbp-118h]
  int v32; // [rsp+50h] [rbp-118h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  int v34; // [rsp+60h] [rbp-108h] BYREF
  unsigned __int16 v35; // [rsp+64h] [rbp-104h]
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-100h]
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-F8h]
  unsigned int v38; // [rsp+78h] [rbp-F0h]
  _DWORD *v39; // [rsp+80h] [rbp-E8h] BYREF
  ULONG v40; // [rsp+88h] [rbp-E0h] BYREF
  PVOID P; // [rsp+90h] [rbp-D8h]
  PFILE_FULL_EA_INFORMATION v42; // [rsp+98h] [rbp-D0h]
  _FILE_FULL_EA_INFORMATION *v43; // [rsp+A0h] [rbp-C8h]
  __int64 v44; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-A8h]
  __int64 v48; // [rsp+C8h] [rbp-A0h]
  _QWORD v49[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v50; // [rsp+178h] [rbp+10h]
  int v51; // [rsp+180h] [rbp+18h] BYREF
  ULONG ErrorOffset; // [rsp+188h] [rbp+20h] BYREF

  v48 = a2;
  P = 0LL;
  v51 = 0;
  Bcb = 0LL;
  memset(v49, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v47 = v4;
  v5 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)&v44, &v39, (__int64)&v46, (__int64)&v45, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( !v45 || (*(_DWORD *)(v45 + 4) & 2) == 0 || (unsigned int)(v5 - 2) > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 918163LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 918164LL);
    return v8;
  }
  v7 = *(_QWORD *)(v45 + 80);
  if ( v7 && *(_QWORD *)(v7 + 56) )
  {
    v8 = -1073741745;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918176LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 918182LL;
LABEL_10:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v8, v9);
LABEL_11:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v8, v6, 0);
    return v8;
  }
  if ( (*(_DWORD *)(v44 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918192LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 918193LL;
    goto LABEL_10;
  }
  if ( (a1[2] & 1) != 0 )
  {
    a1[1] |= 0x10000u;
    v11 = v46;
    v12 = v39;
    NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v39, v46, 8);
    v13 = *(unsigned int *)(v4 + 8);
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v11 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918243LL);
      v32 = -1073741202;
LABEL_66:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v29 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v29, v49);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( NtfsStatusDebugFlags && v32 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v32, 918558LL);
      v8 = v32;
      LOBYTE(v30) = v48 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v32, v30, v32 >= 0);
      return v8;
    }
    v14 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v43 = v14;
    if ( (_DWORD)v13 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x4546744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, v14, v13);
      v14 = PoolWithTag;
      v43 = PoolWithTag;
    }
    v16 = IoCheckEaBufferValidity(v14, v13, &ErrorOffset);
    v32 = v16;
    if ( v16 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
      goto LABEL_64;
    }
    if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v12, v12 + 2, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v49) )
    {
      v17 = 1;
      v18 = (unsigned __int16 *)(v49[0] + *(unsigned __int16 *)(v49[0] + 20LL));
    }
    else
    {
      v17 = 0;
      v18 = 0LL;
    }
    if ( v17 )
    {
      v19 = 0;
      v38 = 0;
      v34 = *v18;
      v35 = v18[1];
      LODWORD(NumberOfBytes) = *((_DWORD *)v18 + 1);
      v20 = (const void *)NtfsMapExistingEas((__int64)a1, (__int64)v12, (__int64)&Bcb);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4083141946_61835746_FeatureDescriptorDetails)
        && (unsigned int)NumberOfBytes > HIDWORD(NumberOfBytes) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225555LL, 918353LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741741, 0, (int)v39, 918353LL);
      }
      v21 = HIDWORD(NumberOfBytes);
      EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
      memmove(EaBuffer, v20, v21);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v22 = EaBuffer;
      v42 = EaBuffer;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_2555362616_62082424_FeatureDescriptorDetails) )
      {
        v23 = HIDWORD(NumberOfBytes);
        while ( 1 )
        {
          NextEntryOffset = v22->NextEntryOffset;
          v50 = NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset || (unsigned int)NextEntryOffset >= HIDWORD(NumberOfBytes) - v19 )
            break;
          v19 += NextEntryOffset;
          v38 = v19;
          v22 = (PFILE_FULL_EA_INFORMATION)((char *)v22 + NextEntryOffset);
          v42 = v22;
        }
      }
      else
      {
        while ( 1 )
        {
          v25 = v22->NextEntryOffset;
          v50 = v25;
          if ( !(_DWORD)v25 )
            break;
          v19 += v25;
          if ( v19 >= HIDWORD(NumberOfBytes) )
            break;
          v38 = v19;
          v22 = (PFILE_FULL_EA_INFORMATION)((char *)v22 + v25);
          v42 = v22;
        }
        v23 = HIDWORD(NumberOfBytes);
      }
      v22->NextEntryOffset = 0;
      v16 = IoCheckEaBufferValidity(EaBuffer, v23, &v40);
      v32 = v16;
      v22->NextEntryOffset = v50;
      if ( v16 < 0 )
        goto LABEL_64;
    }
    else
    {
      v34 = 0;
      v35 = 0;
      NumberOfBytes = 0LL;
      EaBuffer = 0LL;
    }
    v26 = v44;
    v16 = NtfsBuildEaList(
            (_DWORD)a1,
            v44,
            (unsigned int)&v34,
            (_DWORD)v43,
            *(_BYTE *)(v47 + 1) == 4,
            a2 + 56,
            (__int64)&v51);
    v32 = v16;
    if ( v16 < 0 )
    {
LABEL_64:
      NtfsCleanupTransaction((__int64)a1, v16, 0);
      if ( v16 >= 0 )
        NtfsUpdateFileTimestampsForChange((__int64)v12, v45);
      goto LABEL_66;
    }
    if ( (v51 & 6) != 0 && (v12[1] & 0x20100) != 0 )
    {
      v16 = -1073741401;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_57:
        v32 = v16;
        v12 = v39;
        goto LABEL_64;
      }
      v27 = 918469LL;
    }
    else
    {
      if ( (v51 & 4) == 0 || (v12[44] & 0x10000000) == 0 )
      {
        NtfsReplaceFileEas((_DWORD)a1);
        *(_QWORD *)(a2 + 56) = 0LL;
        v16 = 0;
        v32 = 0;
        if ( NtfsTelemetryGuard(0x200u) )
        {
          LOBYTE(v28) = 1;
          NtfsTelemetryEA(v26, v28);
        }
        goto LABEL_64;
      }
      v16 = -1073740676;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_57;
      v27 = 918480LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, v27);
    goto LABEL_57;
  }
  v31 = NtfsPostRequest(a1, a2, 1, 0);
  if ( NtfsStatusDebugFlags && v31 )
    NtfsStatusTraceAndDebugInternal(0LL, v31, 918204LL);
  return v31;
}
