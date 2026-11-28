/*
 * XREFs of NtfsCommonSetEa @ 0x1C00F80B0
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C000C43C (NtfsPostRequest.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsReplaceFileEas @ 0x1C00F8924 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C00F903C (NtfsBuildEaList.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsTelemetryEA @ 0x1C012E584 (NtfsTelemetryEA.c)
 *     NtfsMapExistingEas @ 0x1C012E614 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, unsigned __int64 a2)
{
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r12
  __int64 v5; // r14
  int v6; // edx
  int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx
  _DWORD *v11; // r13
  SIZE_T v12; // r14
  _FILE_FULL_EA_INFORMATION *v13; // rbx
  NTSTATUS v14; // ebx
  char v15; // cl
  unsigned __int16 *v16; // rdx
  const void *v17; // rbx
  PFILE_FULL_EA_INFORMATION v18; // r14
  unsigned int v19; // ecx
  __int64 NextEntryOffset; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  PVOID v23; // rcx
  __int64 v24; // r9
  unsigned int v25; // ebx
  __int64 v27; // r8
  __int64 v28; // r8
  unsigned int v29; // [rsp+50h] [rbp-118h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+60h] [rbp-108h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-F8h]
  _FILE_FULL_EA_INFORMATION *v33; // [rsp+78h] [rbp-F0h]
  unsigned int v34; // [rsp+80h] [rbp-E8h]
  _DWORD *v35; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+90h] [rbp-D8h] BYREF
  ULONG v37; // [rsp+98h] [rbp-D0h] BYREF
  _FILE_FULL_EA_INFORMATION *v38; // [rsp+A0h] [rbp-C8h]
  __int64 v39; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-B8h] BYREF
  PFILE_FULL_EA_INFORMATION v41; // [rsp+B8h] [rbp-B0h]
  __int64 v42; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v43; // [rsp+C8h] [rbp-A0h]
  _QWORD v44[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v45; // [rsp+178h] [rbp+10h]
  ULONG ErrorOffset; // [rsp+180h] [rbp+18h] BYREF
  int v47; // [rsp+188h] [rbp+20h] BYREF

  v43 = a2;
  v36 = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  PoolWithTag = 0LL;
  v33 = 0LL;
  v47 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v44, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v42 = v5;
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v36, &v35, (__int64)&v40, (__int64)&v39, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v39 && (*(_DWORD *)(v39 + 4) & 2) != 0 && (unsigned int)(v6 - 2) <= 1 )
  {
    v9 = *(_QWORD *)(v39 + 80);
    if ( v9 && *(_QWORD *)(v9 + 56) )
    {
      v25 = -1073741745;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918140LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v27 = 918146LL;
LABEL_58:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v25, v27);
LABEL_59:
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v25, v8, 0);
      return v25;
    }
    if ( (*(_DWORD *)(v36 + 4) & 0x2000000) != 0 )
    {
      v25 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918156LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v27 = 918157LL;
      goto LABEL_58;
    }
    if ( (a1[3] & 1) != 0 )
    {
      a1[1] |= 0x10000u;
      v10 = v40;
      v11 = v35;
      NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v35, v40, 8);
      v38 = 0LL;
      v12 = *(unsigned int *)(v5 + 8);
      EaBuffer = 0LL;
      if ( (*(_DWORD *)(v10 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918207LL);
        v29 = -1073741202;
        PoolWithTag = v33;
        goto LABEL_43;
      }
      v13 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
      v38 = v13;
      if ( (_DWORD)v12 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v12, 0x4546744Eu);
        v33 = PoolWithTag;
        memmove(PoolWithTag, v13, v12);
        v13 = PoolWithTag;
        v38 = PoolWithTag;
      }
      ErrorOffset = 0;
      v14 = IoCheckEaBufferValidity(v13, v12, &ErrorOffset);
      v29 = v14;
      if ( v14 < 0 )
      {
        *(_QWORD *)(a2 + 56) = ErrorOffset;
        goto LABEL_28;
      }
      if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v11, v11 + 2, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v44) )
      {
        v15 = 1;
        v16 = (unsigned __int16 *)(v44[0] + *(unsigned __int16 *)(v44[0] + 20LL));
      }
      else
      {
        v15 = 0;
        v16 = 0LL;
      }
      if ( v15 )
      {
        v41 = 0LL;
        v37 = 0;
        v34 = 0;
        LODWORD(NumberOfBytes[0]) = *v16;
        WORD2(NumberOfBytes[0]) = v16[1];
        LODWORD(NumberOfBytes[1]) = *((_DWORD *)v16 + 1);
        v17 = (const void *)NtfsMapExistingEas(a1, v11, &Bcb, (char *)&NumberOfBytes[1] + 4);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                HIDWORD(NumberOfBytes[1]),
                                                0x4546744Eu);
        memmove(EaBuffer, v17, HIDWORD(NumberOfBytes[1]));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v18 = EaBuffer;
        v41 = EaBuffer;
        v19 = v34;
        while ( 1 )
        {
          NextEntryOffset = v18->NextEntryOffset;
          v45 = NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v19 += NextEntryOffset;
          if ( v19 >= HIDWORD(NumberOfBytes[1]) )
            break;
          v34 = v19;
          v18 = (PFILE_FULL_EA_INFORMATION)((char *)v18 + NextEntryOffset);
          v41 = v18;
        }
        v18->NextEntryOffset = 0;
        v14 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), &v37);
        v29 = v14;
        v18->NextEntryOffset = v45;
        if ( v14 < 0 )
          goto LABEL_28;
      }
      else
      {
        LODWORD(NumberOfBytes[0]) = 0;
        WORD2(NumberOfBytes[0]) = 0;
        NumberOfBytes[1] = 0LL;
        EaBuffer = 0LL;
      }
      v14 = NtfsBuildEaList(
              (unsigned int)&v47,
              v36,
              (unsigned int)NumberOfBytes,
              (_DWORD)v38,
              *(_BYTE *)(v42 + 1) == 4,
              a2 + 56,
              (__int64)&v47);
      v29 = v14;
      if ( v14 < 0 )
      {
LABEL_28:
        NtfsCleanupTransaction((__int64)a1, v14, 0);
        if ( v14 >= 0 )
          NtfsUpdateFileTimestampsForChange(v11, v39, 0x400000LL);
LABEL_43:
        if ( EaBuffer )
          ExFreePoolWithTag(EaBuffer, 0);
        v23 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsCleanupAttributeContext(v23, v44);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        v25 = v29;
        if ( NtfsStatusDebugFlags
          && v29
          && v29 != 294
          && v29 - 298 > 1
          && v29 < 0xFFFFFFED
          && v29 != -1073741608
          && v29 != -1073741802
          && v29 + 2147483643 > 1
          && v29 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 918485LL);
        }
        LOBYTE(v24) = v43 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v29, v24, (v29 & 0x80000000) == 0);
        return v25;
      }
      if ( (v47 & 6) != 0 && (v11[1] & 0x20100) != 0 )
      {
        v14 = -1073741401;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_40:
          v29 = v14;
          v11 = v35;
          PoolWithTag = v33;
          goto LABEL_28;
        }
        v22 = 918396LL;
      }
      else
      {
        if ( (v47 & 4) == 0 || (v11[44] & 0x10000000) == 0 )
        {
          NtfsReplaceFileEas(a1, v11, NumberOfBytes);
          *(_QWORD *)(a2 + 56) = 0LL;
          v14 = 0;
          v29 = 0;
          if ( NtfsTelemetryGuard(0x200u) )
          {
            LOBYTE(v21) = 1;
            NtfsTelemetryEA(v36, v21);
          }
          goto LABEL_28;
        }
        v14 = -1073740676;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v22 = 918407LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v22);
      goto LABEL_40;
    }
    LOBYTE(v7) = 1;
    v25 = NtfsPostRequest(a1, a2, v7, 0);
    if ( !NtfsStatusDebugFlags
      || v25 == 294
      || !v25
      || v25 - 298 <= 1
      || v25 >= 0xFFFFFFED
      || v25 == -1073741608
      || v25 == -1073741802
      || v25 + 2147483643 <= 1
      || v25 == 259 )
    {
      return v25;
    }
    v28 = 918168LL;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v28);
    return v25;
  }
  v25 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 918127LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v28 = 918128LL;
    goto LABEL_86;
  }
  return v25;
}
