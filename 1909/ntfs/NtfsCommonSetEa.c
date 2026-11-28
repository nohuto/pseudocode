/*
 * XREFs of NtfsCommonSetEa @ 0x1C01010D0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsReplaceFileEas @ 0x1C00D7670 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00FF690 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C01000D4 (NtfsTelemetryEA.c)
 *     NtfsBuildEaList @ 0x1C0100D8C (NtfsBuildEaList.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r12
  __int64 v5; // rdi
  int v6; // edx
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rbx
  _DWORD *v12; // r13
  SIZE_T v13; // rdi
  _FILE_FULL_EA_INFORMATION *v14; // rbx
  signed int v15; // ebx
  char v16; // cl
  unsigned __int16 *v17; // rdx
  PVOID v18; // rdi
  unsigned int v19; // ebx
  PFILE_FULL_EA_INFORMATION v20; // rdi
  unsigned int v21; // ecx
  __int64 NextEntryOffset; // rax
  __int64 v23; // r8
  PVOID v24; // rcx
  unsigned int v25; // [rsp+50h] [rbp-118h]
  int v26; // [rsp+50h] [rbp-118h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  __int64 v28; // [rsp+60h] [rbp-108h] BYREF
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-100h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-F8h]
  PVOID P; // [rsp+78h] [rbp-F0h]
  unsigned int v32; // [rsp+80h] [rbp-E8h]
  _DWORD *v33; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+90h] [rbp-D8h] BYREF
  _FILE_FULL_EA_INFORMATION *v35; // [rsp+98h] [rbp-D0h]
  __int64 v36; // [rsp+A0h] [rbp-C8h] BYREF
  ULONG v37; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-B8h] BYREF
  PFILE_FULL_EA_INFORMATION v39; // [rsp+B8h] [rbp-B0h]
  __int64 v40; // [rsp+C0h] [rbp-A8h]
  __int64 v41; // [rsp+C8h] [rbp-A0h]
  _QWORD v42[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v43; // [rsp+178h] [rbp+10h]
  int v44; // [rsp+180h] [rbp+18h] BYREF
  ULONG ErrorOffset; // [rsp+188h] [rbp+20h] BYREF

  v41 = a2;
  PoolWithTag = 0LL;
  P = 0LL;
  v44 = 0;
  v28 = 0LL;
  NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v42, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v40 = v5;
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v34, &v33, (__int64)&v38, (__int64)&v36, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( !v36 || (*(_DWORD *)(v36 + 4) & 2) == 0 || (unsigned int)(v6 - 2) > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 918127LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 918128LL);
    return v8;
  }
  v7 = *(_QWORD *)(v36 + 80);
  if ( v7 && *(_QWORD *)(v7 + 56) )
  {
    v8 = -1073741745;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918140LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 918146LL;
LABEL_10:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v8, v9);
LABEL_11:
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v8, 1u, 0);
    return v8;
  }
  if ( (*(_DWORD *)(v34 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918156LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 918157LL;
    goto LABEL_10;
  }
  if ( (a1[3] & 1) != 0 )
  {
    a1[1] |= 0x10000u;
    v11 = v38;
    v12 = v33;
    NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v33, v38, 8);
    v13 = *(unsigned int *)(v5 + 8);
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v11 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918207LL);
      v26 = -1073741202;
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)P;
LABEL_60:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v24 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v24, v42);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( NtfsStatusDebugFlags && v26 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v26, 918485LL);
      v8 = v26;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v26, v41 != 0, v26 >= 0);
      return v8;
    }
    v14 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v35 = v14;
    if ( (_DWORD)v13 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x4546744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, v14, v13);
      v14 = PoolWithTag;
      v35 = PoolWithTag;
    }
    v15 = IoCheckEaBufferValidity(v14, v13, &ErrorOffset);
    v26 = v15;
    if ( v15 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
      goto LABEL_58;
    }
    if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v12, v12 + 2, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
    {
      v16 = 1;
      v17 = (unsigned __int16 *)(v42[0] + *(unsigned __int16 *)(v42[0] + 20LL));
    }
    else
    {
      v16 = 0;
      v17 = 0LL;
    }
    if ( v16 )
    {
      v32 = 0;
      LODWORD(v28) = *v17;
      WORD2(v28) = v17[1];
      LODWORD(NumberOfBytes) = *((_DWORD *)v17 + 1);
      v18 = NtfsMapExistingEas((__int64)a1, (__int64)v12, &Bcb, (_DWORD *)&NumberOfBytes + 1);
      v19 = HIDWORD(NumberOfBytes);
      EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
      memmove(EaBuffer, v18, v19);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v20 = EaBuffer;
      v39 = EaBuffer;
      v21 = v32;
      while ( 1 )
      {
        NextEntryOffset = v20->NextEntryOffset;
        v43 = NextEntryOffset;
        if ( !(_DWORD)NextEntryOffset )
          break;
        v21 += NextEntryOffset;
        if ( v21 >= HIDWORD(NumberOfBytes) )
          break;
        v32 = v21;
        v20 = (PFILE_FULL_EA_INFORMATION)((char *)v20 + NextEntryOffset);
        v39 = v20;
      }
      v20->NextEntryOffset = 0;
      v15 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), &v37);
      v26 = v15;
      v20->NextEntryOffset = v43;
      if ( v15 < 0 )
        goto LABEL_58;
    }
    else
    {
      LODWORD(v28) = 0;
      WORD2(v28) = 0;
      NumberOfBytes = 0LL;
      EaBuffer = 0LL;
    }
    v15 = NtfsBuildEaList(
            (__int64)&v44,
            v34,
            (__int64)&v28,
            (__int64)v35,
            *(_BYTE *)(v40 + 1) == 4,
            (_QWORD *)(a2 + 56),
            &v44);
    v26 = v15;
    if ( v15 < 0 )
    {
LABEL_58:
      NtfsCleanupTransaction((__int64)a1, v15, 0);
      if ( v15 >= 0 )
        NtfsUpdateFileTimestampsForChange(v12, v36, 0x400000LL);
      goto LABEL_60;
    }
    if ( (v44 & 6) != 0 && (v12[1] & 0x20100) != 0 )
    {
      v15 = -1073741401;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_51:
        v26 = v15;
        PoolWithTag = (_FILE_FULL_EA_INFORMATION *)P;
        v12 = v33;
        goto LABEL_58;
      }
      v23 = 918396LL;
    }
    else
    {
      if ( (v44 & 4) == 0 || (v12[44] & 0x10000000) == 0 )
      {
        NtfsReplaceFileEas((__int64)a1, (__int64)v12, (int *)&v28, v44);
        *(_QWORD *)(a2 + 56) = 0LL;
        v15 = 0;
        v26 = 0;
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v34, 1);
        goto LABEL_58;
      }
      v15 = -1073740676;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_51;
      v23 = 918407LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v15, v23);
    goto LABEL_51;
  }
  v25 = NtfsPostRequest(a1, (_IRP *)a2, 1, 0);
  if ( NtfsStatusDebugFlags && v25 )
    NtfsStatusTraceAndDebugInternal(0LL, v25, 918168LL);
  return v25;
}
