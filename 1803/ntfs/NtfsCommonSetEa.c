/*
 * XREFs of NtfsCommonSetEa @ 0x1C00B20D4
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsTelemetryEA @ 0x1C00B2048 (NtfsTelemetryEA.c)
 *     NtfsBuildEaList @ 0x1C00B2688 (NtfsBuildEaList.c)
 *     NtfsMapExistingEas @ 0x1C00B2930 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  unsigned __int16 *v4; // r13
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r12
  int v6; // edx
  int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  _FILE_FULL_EA_INFORMATION *v12; // rbx
  ULONG v13; // eax
  NTSTATUS v14; // ebx
  char v15; // cl
  const void *v16; // rdi
  unsigned int v17; // ebx
  PFILE_FULL_EA_INFORMATION v18; // rdi
  __int64 NextEntryOffset; // r13
  unsigned int v20; // eax
  __int64 v21; // rdi
  PVOID v22; // rcx
  __int64 v23; // r9
  unsigned int v24; // ebx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-138h]
  PVOID Bcb; // [rsp+58h] [rbp-130h] BYREF
  __int64 v29; // [rsp+60h] [rbp-128h]
  int v30; // [rsp+68h] [rbp-120h] BYREF
  unsigned __int16 v31; // [rsp+6Ch] [rbp-11Ch]
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-118h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+78h] [rbp-110h]
  _FILE_FULL_EA_INFORMATION *v34; // [rsp+80h] [rbp-108h]
  ULONG ErrorOffset; // [rsp+88h] [rbp-100h] BYREF
  unsigned int v36; // [rsp+8Ch] [rbp-FCh]
  __int64 v37; // [rsp+90h] [rbp-F8h] BYREF
  ULONG v38[2]; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-D8h]
  _FILE_FULL_EA_INFORMATION *v42; // [rsp+B8h] [rbp-D0h]
  __int64 v43; // [rsp+C8h] [rbp-C0h] BYREF
  unsigned __int16 *v44; // [rsp+D0h] [rbp-B8h]
  PFILE_FULL_EA_INFORMATION i; // [rsp+D8h] [rbp-B0h]
  __int64 v46; // [rsp+E0h] [rbp-A8h]
  _QWORD v47[19]; // [rsp+F0h] [rbp-98h] BYREF
  unsigned int v48; // [rsp+198h] [rbp+10h]
  ULONG EaLength; // [rsp+1A0h] [rbp+18h]
  int v50; // [rsp+1A8h] [rbp+20h] BYREF

  v46 = a2;
  v4 = 0LL;
  v44 = 0LL;
  PoolWithTag = 0LL;
  v34 = 0LL;
  v50 = 0;
  Bcb = 0LL;
  memset(v47, 0, 0x58uLL);
  v41 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v41 + 48), (__int64)&v37, &v40, (__int64)&v43, (__int64)&v39, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v29 = v39;
  if ( !v39 || (*(_DWORD *)(v39 + 4) & 2) == 0 || (unsigned int)(v6 - 2) > 1 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 918154LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 918155LL);
    return v24;
  }
  v9 = *(_QWORD *)(v39 + 80);
  if ( v9 && *(_QWORD *)(v9 + 56) )
  {
    v24 = -1073741745;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918167LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_57;
    v26 = 918173LL;
LABEL_56:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v24, v26);
LABEL_57:
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v24, v8, 0);
    return v24;
  }
  if ( (*(_DWORD *)(v37 + 4) & 0x2000000) != 0 )
  {
    v24 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918183LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_57;
    v26 = 918184LL;
    goto LABEL_56;
  }
  if ( (a1[2] & 1) != 0 )
  {
    a1[1] |= 0x10000u;
    v10 = v43;
    v11 = v40;
    NtfsAcquireFcbWithPaging((__int64)a1, v40, v43, 8);
    EaLength = *(_DWORD *)(v41 + 8);
    Bcb = 0LL;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v10 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918235LL);
      v27 = -1073741202;
      goto LABEL_31;
    }
    v12 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v42 = v12;
    v13 = EaLength;
    if ( EaLength && *(_BYTE *)(a2 + 64) )
    {
      *(_QWORD *)v38 = EaLength;
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, EaLength, 0x4546744Eu);
      v34 = PoolWithTag;
      memmove(PoolWithTag, v12, *(size_t *)v38);
      v12 = PoolWithTag;
      v42 = PoolWithTag;
      v13 = EaLength;
    }
    v14 = IoCheckEaBufferValidity(v12, v13, &ErrorOffset);
    v27 = v14;
    if ( v14 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
    }
    else
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, v11, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v47) )
      {
        v15 = 1;
        v4 = (unsigned __int16 *)(v47[0] + *(unsigned __int16 *)(v47[0] + 20LL));
        v44 = v4;
      }
      else
      {
        v15 = 0;
      }
      if ( v15 )
      {
        v48 = 0;
        v36 = 0;
        v30 = *v4;
        v31 = v4[1];
        LODWORD(NumberOfBytes) = *((_DWORD *)v4 + 1);
        v16 = (const void *)NtfsMapExistingEas(a1, v11, &Bcb, (char *)&NumberOfBytes + 4);
        v17 = HIDWORD(NumberOfBytes);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
        memmove(EaBuffer, v16, v17);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v18 = EaBuffer;
        for ( i = EaBuffer; ; i = v18 )
        {
          NextEntryOffset = v18->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v20 = NextEntryOffset + v48;
          v48 = v20;
          if ( v20 >= HIDWORD(NumberOfBytes) )
            break;
          v36 = v20;
          v18 = (PFILE_FULL_EA_INFORMATION)((char *)v18 + NextEntryOffset);
        }
        v18->NextEntryOffset = 0;
        v14 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), v38);
        v27 = v14;
        v18->NextEntryOffset = NextEntryOffset;
        if ( v14 < 0 )
          goto LABEL_29;
        v11 = v40;
      }
      else
      {
        v30 = 0;
        v31 = 0;
        NumberOfBytes = 0LL;
        EaBuffer = 0LL;
      }
      v14 = NtfsBuildEaList(
              (unsigned int)&v50,
              v37,
              (unsigned int)&v30,
              (_DWORD)v42,
              *(_BYTE *)(v41 + 1) == 4,
              a2 + 56,
              (__int64)&v50);
      v27 = v14;
      if ( v14 >= 0 )
      {
        if ( (v50 & 6) != 0 && (*(_DWORD *)(v11 + 4) & 0x20100) != 0 )
        {
          v14 = -1073741401;
        }
        else
        {
          if ( (v50 & 4) == 0 || (*(_DWORD *)(v11 + 160) & 0x10000000) == 0 )
          {
            NtfsReplaceFileEas(a1, v11, &v30);
            *(_QWORD *)(a2 + 56) = 0LL;
            v14 = 0;
            v27 = 0;
            if ( NtfsTelemetryGuard(0x200u) )
              NtfsTelemetryEA(v37, 1);
            goto LABEL_29;
          }
          v14 = -1073740676;
        }
        v27 = v14;
      }
    }
LABEL_29:
    v21 = v29;
    NtfsCleanupTransaction((__int64)a1, v14, 0);
    if ( v14 < 0 )
    {
LABEL_42:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v22 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext(v22, v47);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( NtfsStatusDebugFlags )
      {
        if ( v27 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v27, 918513LL);
      }
      v24 = v27;
      LOBYTE(v23) = v46 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v27, v23, v27 >= 0);
      return v24;
    }
    _InterlockedOr((volatile signed __int32 *)(v21 + 4), 0x600000u);
LABEL_31:
    PoolWithTag = v34;
    goto LABEL_42;
  }
  LOBYTE(v7) = 1;
  return NtfsPostRequest(a1, a2, v7, 0);
}
