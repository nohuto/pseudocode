/*
 * XREFs of NtfsTelemetryLogFileObjectInfo @ 0x1C014EF90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0jqzr1tqsqzr6qqxxqqd @ 0x1C004FEB8 (McTemplateK0jqzr1tqsqzr6qqxxqqd.c)
 *     McTemplateK0jqzr1txqsqzr7qqxxxqd @ 0x1C005005C (McTemplateK0jqzr1txqsqzr7qqxxxqd.c)
 *     RtlUnicodeStringPrintf @ 0x1C00503A8 (RtlUnicodeStringPrintf.c)
 *     FsLibIsIoAccrossSleep @ 0x1C014F300 (FsLibIsIoAccrossSleep.c)
 *     NtfsMessageText @ 0x1C0150258 (NtfsMessageText.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C0262774 (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsTelemetryLogFileObjectInfo(__int64 a1)
{
  struct _MCGEN_TRACE_CONTEXT *ProcessImageFileName; // rbx
  __int64 v3; // rdi
  ULONG_PTR v4; // rax
  void *v5; // rax
  __int64 v6; // r12
  __int64 v7; // r15
  struct _KPROCESS *ThreadProcess; // rbx
  LONGLONG v9; // r12
  __int64 v10; // rbx
  PVOID v11; // r12
  int v12; // eax
  __int64 v13; // rax
  _QWORD *v14; // r15
  int v15; // ecx
  int v16; // eax
  char v17; // bl
  int v18; // eax
  char v19; // bl
  unsigned __int8 v20; // [rsp+A0h] [rbp-158h]
  _BYTE v21[3]; // [rsp+A1h] [rbp-157h] BYREF
  int v22; // [rsp+A4h] [rbp-154h]
  int v23; // [rsp+ACh] [rbp-14Ch]
  _UNICODE_STRING StringIn; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-138h]
  __int64 v26; // [rsp+C8h] [rbp-130h]
  __int64 v27; // [rsp+D0h] [rbp-128h]
  __int64 v28; // [rsp+D8h] [rbp-120h] BYREF
  PVOID P; // [rsp+E0h] [rbp-118h]
  int v30; // [rsp+E8h] [rbp-110h]
  int v31; // [rsp+ECh] [rbp-10Ch]
  int v32; // [rsp+F0h] [rbp-108h]
  struct _MCGEN_TRACE_CONTEXT *v33; // [rsp+F8h] [rbp-100h]
  HANDLE ProcessId; // [rsp+100h] [rbp-F8h]
  __int64 v35; // [rsp+108h] [rbp-F0h]
  __int64 v36; // [rsp+110h] [rbp-E8h]
  PVOID v37; // [rsp+118h] [rbp-E0h]
  PVOID Object; // [rsp+120h] [rbp-D8h]
  _STRING DestinationString; // [rsp+128h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+138h] [rbp-C0h]
  __int64 v41; // [rsp+140h] [rbp-B8h]
  PVOID v42; // [rsp+148h] [rbp-B0h]
  void *v43; // [rsp+150h] [rbp-A8h]
  __int64 v44; // [rsp+158h] [rbp-A0h]
  __int64 v45; // [rsp+160h] [rbp-98h]
  __int64 v46; // [rsp+168h] [rbp-90h]
  _BYTE v47[40]; // [rsp+178h] [rbp-80h] BYREF
  int v48[4]; // [rsp+1A0h] [rbp-58h] BYREF
  char v49; // [rsp+1B0h] [rbp-48h] BYREF

  v25 = a1;
  memset(v47, 0, sizeof(v47));
  v28 = 0LL;
  P = 0LL;
  v21[0] = 0;
  ProcessId = 0LL;
  ProcessImageFileName = (struct _MCGEN_TRACE_CONTEXT *)byte_1C0063A80;
  v33 = (struct _MCGEN_TRACE_CONTEXT *)byte_1C0063A80;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&StringIn.Length = 0LL;
  StringIn.Buffer = 0LL;
  v3 = *(_QWORD *)(a1 + 96);
  v41 = v3;
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  NtfsMessageText(0x1F00u);
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v47, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v4);
  Object = *(PVOID *)(a1 + 104);
  v42 = Object;
  v5 = *(void **)(a1 + 576);
  v37 = v5;
  v43 = v5;
  v22 = *(_DWORD *)(a1 + 584);
  v30 = v22;
  v6 = *(_QWORD *)(a1 + 520);
  v26 = v6;
  v44 = v6;
  v40 = *(_QWORD *)(a1 + 544);
  v36 = *(_QWORD *)(a1 + 528);
  v45 = v36;
  v20 = *(_BYTE *)(a1 + 536);
  v21[1] = v20;
  v27 = *(__int64 *)(a1 + 536) >> 8;
  v31 = v27;
  v23 = *(_DWORD *)(a1 + 552);
  v32 = v23;
  v7 = *((_QWORD *)Object + 3);
  v35 = v7;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_DWORD *)(a1 + 584) = 0;
  if ( v5 )
  {
    ThreadProcess = PsGetThreadProcess((PETHREAD)v5);
    ProcessId = PsGetProcessId(ThreadProcess);
    ProcessImageFileName = (struct _MCGEN_TRACE_CONTEXT *)PsGetProcessImageFileName(ThreadProcess);
    v33 = ProcessImageFileName;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString(&DestinationString, (PCSZ)ProcessImageFileName);
  *(_OWORD *)v48 = 0LL;
  v9 = v6 >> *(_BYTE *)(v3 + 488);
  v10 = ((v26 + *(unsigned int *)(v3 + 480) + (unsigned int)v27) >> *(_BYTE *)(v3 + 488)) - v9;
  v46 = v10;
  if ( v23 == 1
    && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibIsIoAccrossSleep)(
                          v3 + 8376,
                          v40,
                          (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart) )
  {
    v11 = v37;
  }
  else
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), v7, 0);
    if ( v7 == *(_QWORD *)(v3 + 192) )
    {
      *(_QWORD *)v48 = v9;
      *(_QWORD *)&v48[2] = v10;
    }
    else
    {
      v12 = *(_DWORD *)(v7 + 496);
      if ( (v12 & 0x10000) == 0
        && (v12 & 0x1000000) == 0
        && (v12 & 0x40) == 0
        && (*(_DWORD *)(v7 + 184) & 8) == 0
        && !NtfsLookupAllocation(a1, v7, v9, (LONGLONG *)v48, (LONGLONG *)&v48[2]) )
      {
        *(_OWORD *)v48 = 0LL;
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
    v11 = v37;
    v13 = *(_QWORD *)&v48[2];
    if ( *(__int64 *)&v48[2] >= v10 )
      v13 = v10;
    *(_QWORD *)&v48[2] = v13;
    StringIn.Buffer = (PWCH)&v49;
    *(_DWORD *)&StringIn.Length = 0x200000;
    if ( RtlUnicodeStringPrintf(&StringIn, L"%016I64X", *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL)) < 0 )
      StringIn.Length = 0;
    v14 = (_QWORD *)(v3 + 9360);
    v15 = v3 + 9360;
    if ( v23 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8480));
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8484));
      v16 = FsLibTelemetryAddIoFailureTableEntry(v15, 0, (int)v48, v22, &DestinationString, &StringIn);
      v17 = v16;
      if ( v16 >= 0 && (*(_DWORD *)(88LL * v16 + *v14 + 56) & 0x3FF) == 1 )
      {
        NtfsRepairGetVolumeId(0, v3, 1, (unsigned int)&v28, (__int64)v21);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          McTemplateK0jqzr1txqsqzr7qqxxxqd(
            (unsigned __int16)v28 >> 1,
            v20,
            StringIn.Length >> 1,
            v3 + 7744,
            (unsigned __int16)v28 >> 1,
            (__int64)P,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL)) & 1,
            *(_QWORD *)(v3 + 8496),
            (char)ProcessId,
            v33,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v20,
            v27,
            v26,
            v36,
            v48[0],
            v48[2],
            v17);
      }
    }
    else
    {
      v18 = FsLibTelemetryAddIoFailureTableEntry(
              v15,
              (unsigned int)(v20 != 3) + 1,
              (int)v48,
              v22,
              &DestinationString,
              &StringIn);
      v19 = v18;
      if ( v18 >= 0 && ((*(_DWORD *)(88LL * v18 + *v14 + 60) + *(_DWORD *)(88LL * v18 + *v14 + 64)) & 0x3FF) == 1 )
      {
        NtfsRepairGetVolumeId(0, v3, 1, (unsigned int)&v28, (__int64)v21);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          McTemplateK0jqzr1tqsqzr6qqxxqqd(
            (unsigned __int16)v28 >> 1,
            v20,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL) >> 8) & 1,
            v3 + 7744,
            (unsigned __int16)v28 >> 1,
            (__int64)P,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL)) & 1,
            (char)ProcessId,
            v33,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v20,
            v27,
            v26,
            v48[0],
            v48[2],
            v22,
            v19);
      }
    }
  }
  if ( v21[0] )
    ExFreePoolWithTag(P, 0);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  ObfDereferenceObject(Object);
  if ( v11 )
    ObfDereferenceObject(v11);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 9480));
  KeLeaveCriticalRegion();
}
