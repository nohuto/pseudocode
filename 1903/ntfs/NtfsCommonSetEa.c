/*
 * XREFs of NtfsCommonSetEa @ 0x1C01312C0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsReplaceFileEas @ 0x1C00FC6A8 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C012F8F0 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C0130338 (NtfsTelemetryEA.c)
 *     NtfsBuildEaList @ 0x1C0130FF0 (NtfsBuildEaList.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r12
  __int64 v5; // rdi
  int v6; // edx
  int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rbx
  _DWORD *v10; // r13
  SIZE_T v11; // rdi
  _FILE_FULL_EA_INFORMATION *v12; // rbx
  signed int v13; // ebx
  char v14; // cl
  unsigned __int16 *v15; // rdx
  PVOID v16; // rdi
  unsigned int v17; // ebx
  PFILE_FULL_EA_INFORMATION v18; // rdi
  unsigned int v19; // ecx
  __int64 NextEntryOffset; // rax
  PVOID v21; // rcx
  unsigned int v22; // ebx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-118h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  __int64 v27; // [rsp+60h] [rbp-108h] BYREF
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-100h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-F8h]
  unsigned int v30; // [rsp+78h] [rbp-F0h]
  _FILE_FULL_EA_INFORMATION *v31; // [rsp+80h] [rbp-E8h]
  __int64 v32; // [rsp+88h] [rbp-E0h] BYREF
  _DWORD *v33; // [rsp+90h] [rbp-D8h] BYREF
  _FILE_FULL_EA_INFORMATION *v34; // [rsp+98h] [rbp-D0h]
  __int64 v35; // [rsp+A0h] [rbp-C8h] BYREF
  ULONG v36; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-B8h] BYREF
  PFILE_FULL_EA_INFORMATION v38; // [rsp+B8h] [rbp-B0h]
  __int64 v39; // [rsp+C0h] [rbp-A8h]
  __int64 v40; // [rsp+C8h] [rbp-A0h]
  _QWORD v41[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v42; // [rsp+178h] [rbp+10h]
  int v43; // [rsp+180h] [rbp+18h] BYREF
  ULONG ErrorOffset; // [rsp+188h] [rbp+20h] BYREF

  v40 = a2;
  PoolWithTag = 0LL;
  v31 = 0LL;
  v43 = 0;
  v27 = 0LL;
  NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v41, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v39 = v5;
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v32, &v33, (__int64)&v37, (__int64)&v35, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( !v35 || (*(_DWORD *)(v35 + 4) & 2) == 0 || (unsigned int)(v6 - 2) > 1 )
  {
    v22 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 918135LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 918136LL);
    return v22;
  }
  v8 = *(_QWORD *)(v35 + 80);
  if ( v8 && *(_QWORD *)(v8 + 56) )
  {
    v22 = -1073741745;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918148LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_55;
    v24 = 918154LL;
LABEL_54:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v22, v24);
LABEL_55:
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v22, 1u, 0);
    return v22;
  }
  if ( (*(_DWORD *)(v32 + 4) & 0x2000000) != 0 )
  {
    v22 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918164LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_55;
    v24 = 918165LL;
    goto LABEL_54;
  }
  if ( (a1[2] & 1) != 0 )
  {
    a1[1] |= 0x10000u;
    v9 = v37;
    v10 = v33;
    NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v33, v37, 8);
    v11 = *(unsigned int *)(v5 + 8);
    Bcb = 0LL;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918216LL);
      v25 = -1073741202;
      PoolWithTag = v31;
      goto LABEL_40;
    }
    v12 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v34 = v12;
    if ( (_DWORD)v11 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x4546744Eu);
      v31 = PoolWithTag;
      memmove(PoolWithTag, v12, v11);
      v12 = PoolWithTag;
      v34 = PoolWithTag;
    }
    v13 = IoCheckEaBufferValidity(v12, v11, &ErrorOffset);
    v25 = v13;
    if ( v13 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
    }
    else
    {
      if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v10, v10 + 2, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v41) )
      {
        v14 = 1;
        v15 = (unsigned __int16 *)(v41[0] + *(unsigned __int16 *)(v41[0] + 20LL));
      }
      else
      {
        v14 = 0;
        v15 = 0LL;
      }
      if ( v14 )
      {
        v30 = 0;
        LODWORD(v27) = *v15;
        WORD2(v27) = v15[1];
        LODWORD(NumberOfBytes) = *((_DWORD *)v15 + 1);
        v16 = NtfsMapExistingEas((__int64)a1, (__int64)v10, &Bcb, (_DWORD *)&NumberOfBytes + 1);
        v17 = HIDWORD(NumberOfBytes);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
        memmove(EaBuffer, v16, v17);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v18 = EaBuffer;
        v38 = EaBuffer;
        v19 = v30;
        while ( 1 )
        {
          NextEntryOffset = v18->NextEntryOffset;
          v42 = NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v19 += NextEntryOffset;
          if ( v19 >= HIDWORD(NumberOfBytes) )
            break;
          v30 = v19;
          v18 = (PFILE_FULL_EA_INFORMATION)((char *)v18 + NextEntryOffset);
          v38 = v18;
        }
        v18->NextEntryOffset = 0;
        v13 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), &v36);
        v25 = v13;
        v18->NextEntryOffset = v42;
        if ( v13 < 0 )
          goto LABEL_28;
      }
      else
      {
        LODWORD(v27) = 0;
        WORD2(v27) = 0;
        NumberOfBytes = 0LL;
        EaBuffer = 0LL;
      }
      v13 = NtfsBuildEaList(
              (__int64)&v43,
              v32,
              (__int64)&v27,
              (__int64)v34,
              *(_BYTE *)(v39 + 1) == 4,
              (_QWORD *)(a2 + 56),
              &v43);
      v25 = v13;
      if ( v13 >= 0 )
      {
        if ( (v43 & 6) != 0 && (v10[1] & 0x20100) != 0 )
        {
          v13 = -1073741401;
        }
        else
        {
          if ( (v43 & 4) == 0 || (v10[44] & 0x10000000) == 0 )
          {
            NtfsReplaceFileEas((__int64)a1, (__int64)v10, (int *)&v27, v43);
            *(_QWORD *)(a2 + 56) = 0LL;
            v13 = 0;
            v25 = 0;
            if ( NtfsTelemetryGuard(0x200u) )
              NtfsTelemetryEA(v32, 1);
            goto LABEL_28;
          }
          v13 = -1073740676;
        }
        v25 = v13;
      }
    }
LABEL_28:
    NtfsCleanupTransaction((__int64)a1, v13, 0);
    if ( v13 >= 0 )
      NtfsUpdateFileTimestampsForChange((__int64)v10, v35);
LABEL_40:
    if ( EaBuffer )
      ExFreePoolWithTag(EaBuffer, 0);
    v21 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v21, v41);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags )
    {
      if ( v25 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v25, 918494LL);
    }
    v22 = v25;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v25, v40 != 0, v25 >= 0);
    return v22;
  }
  LOBYTE(v7) = 1;
  return NtfsPostRequest(a1, a2, v7, 0);
}
