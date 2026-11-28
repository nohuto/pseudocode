/*
 * XREFs of NtfsTelemetryLogFileObjectInfo @ 0x1C0160540
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     McTemplateK0jqzr1tqsqzr6qqxxqqxjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer @ 0x1C005412C (McTemplateK0jqzr1tqsqzr6qqxxqqxjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1txqsqzr7qqxxxqjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer @ 0x1C0054530 (McTemplateK0jqzr1txqsqzr7qqxxxqjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer.c)
 *     RtlUnicodeStringPrintf @ 0x1C0055108 (RtlUnicodeStringPrintf.c)
 *     NtfsRepairGetVolumeId @ 0x1C01578F4 (NtfsRepairGetVolumeId.c)
 *     FsLibIsIoAcrossSleep @ 0x1C01608D8 (FsLibIsIoAcrossSleep.c)
 *     NtfsMessageText @ 0x1C01636C0 (NtfsMessageText.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0201B60 (NtfsBuildPathNameForEventLog.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C028E808 (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsTelemetryLogFileObjectInfo(_QWORD *a1)
{
  __int64 v1; // rbx
  const char *ProcessImageFileName; // r14
  __int64 v3; // r13
  ULONG_PTR v4; // rax
  void *v5; // r12
  __int64 v6; // r15
  __int64 v7; // rsi
  struct _KPROCESS *ThreadProcess; // rbx
  LONGLONG v9; // r15
  __int64 v10; // r14
  int v11; // r12d
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // r14
  int v15; // ecx
  int v16; // eax
  __int64 v17; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  int v19; // r8d
  int v20; // r9d
  int v21; // esi
  int v22; // eax
  int v23; // r8d
  int v24; // r9d
  int v25; // esi
  int SourceString; // [rsp+20h] [rbp-248h]
  int SourceStringa; // [rsp+20h] [rbp-248h]
  char v28; // [rsp+F0h] [rbp-178h]
  _WORD v29[7]; // [rsp+F1h] [rbp-177h] BYREF
  _UNICODE_STRING StringIn; // [rsp+100h] [rbp-168h] BYREF
  _QWORD *v31; // [rsp+110h] [rbp-158h]
  __int64 v32; // [rsp+118h] [rbp-150h]
  __int64 v33; // [rsp+120h] [rbp-148h]
  int v34; // [rsp+128h] [rbp-140h]
  int v35; // [rsp+12Ch] [rbp-13Ch]
  int v36; // [rsp+130h] [rbp-138h]
  int v37; // [rsp+134h] [rbp-134h]
  __int64 v38; // [rsp+138h] [rbp-130h]
  const char *v39; // [rsp+140h] [rbp-128h]
  HANDLE ProcessId; // [rsp+148h] [rbp-120h]
  _QWORD *v41; // [rsp+150h] [rbp-118h]
  PVOID P[2]; // [rsp+158h] [rbp-110h] BYREF
  PVOID v43; // [rsp+168h] [rbp-100h]
  __int64 v44; // [rsp+170h] [rbp-F8h]
  PVOID Object; // [rsp+178h] [rbp-F0h]
  PVOID v46; // [rsp+180h] [rbp-E8h]
  void *v47; // [rsp+188h] [rbp-E0h]
  __int64 v48; // [rsp+190h] [rbp-D8h]
  __int64 v49; // [rsp+198h] [rbp-D0h]
  __int64 v50; // [rsp+1A0h] [rbp-C8h]
  __int64 v51; // [rsp+1A8h] [rbp-C0h]
  __int64 v52; // [rsp+1B0h] [rbp-B8h]
  __int64 v53; // [rsp+1B8h] [rbp-B0h]
  _STRING DestinationString; // [rsp+1C0h] [rbp-A8h] BYREF
  _OWORD v55[2]; // [rsp+1D8h] [rbp-90h] BYREF
  __int64 v56; // [rsp+1F8h] [rbp-70h]
  int v57[4]; // [rsp+200h] [rbp-68h] BYREF
  char v58; // [rsp+210h] [rbp-58h] BYREF

  v1 = (__int64)a1;
  v41 = a1;
  v31 = a1;
  memset(v55, 0, sizeof(v55));
  v56 = 0LL;
  *(_OWORD *)P = 0LL;
  v29[0] = 0;
  ProcessId = 0LL;
  ProcessImageFileName = byte_1C0068E28;
  v39 = byte_1C0068E28;
  DestinationString = 0LL;
  StringIn = 0LL;
  v3 = a1[12];
  v53 = v3;
  v51 = v3;
  a1[21] = a1 + 20;
  a1[20] = a1 + 20;
  a1[19] = a1 + 18;
  a1[18] = a1 + 18;
  NtfsMessageText(0x1F00u);
  v4 = NtfsInitializeTopLevelIrp((__int64)v55, 1, v3);
  NtfsUpdateIrpContextWithTopLevel(v1, v4);
  Object = *(PVOID *)(v1 + 104);
  v46 = Object;
  v5 = *(void **)(v1 + 576);
  v43 = v5;
  v47 = v5;
  *(_DWORD *)((char *)&v29[3] + 1) = *(_DWORD *)(v1 + 584);
  v35 = *(_DWORD *)((char *)&v29[3] + 1);
  v6 = *(_QWORD *)(v1 + 520);
  v32 = v6;
  v49 = v6;
  v52 = *(_QWORD *)(v1 + 544);
  v38 = *(_QWORD *)(v1 + 528);
  v48 = v38;
  v28 = *(_BYTE *)(v1 + 536);
  LOBYTE(v29[1]) = v28;
  v33 = *(__int64 *)(v1 + 536) >> 8;
  v36 = v33;
  v34 = *(_DWORD *)(v1 + 552);
  v37 = v34;
  v7 = *((_QWORD *)Object + 3);
  v44 = v7;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 576) = 0LL;
  *(_QWORD *)(v1 + 520) = 0LL;
  *(_QWORD *)(v1 + 528) = 0LL;
  *(_QWORD *)(v1 + 536) = 0LL;
  *(_QWORD *)(v1 + 544) = 0LL;
  *(_QWORD *)(v1 + 552) = 0LL;
  *(_DWORD *)(v1 + 584) = 0;
  if ( v5 )
  {
    ThreadProcess = PsGetThreadProcess((PETHREAD)v5);
    ProcessId = PsGetProcessId(ThreadProcess);
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(ThreadProcess);
    v39 = ProcessImageFileName;
    v1 = (__int64)v41;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  *(_OWORD *)v57 = 0LL;
  v9 = v6 >> *(_BYTE *)(v3 + 488);
  v10 = ((v32 + *(unsigned int *)(v3 + 480) + (unsigned int)v33) >> *(_BYTE *)(v3 + 488)) - v9;
  v50 = v10;
  v11 = v34;
  if ( v34 != 1
    || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibIsIoAcrossSleep)(
                           v3 + 8496,
                           v52,
                           (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart) )
  {
    NtfsAcquireSharedFcb(v1, *(_QWORD *)(v7 + 168), v7, 0);
    if ( v7 == *(_QWORD *)(v3 + 192) )
    {
      *(_QWORD *)v57 = v9;
      *(_QWORD *)&v57[2] = v10;
    }
    else
    {
      v12 = *(_DWORD *)(v7 + 496);
      if ( (v12 & 0x10000) == 0
        && (v12 & 0x1000000) == 0
        && (v12 & 0x40) == 0
        && (*(_DWORD *)(v7 + 184) & 8) == 0
        && !NtfsLookupAllocation(v1, v7, v9, (LONGLONG *)v57, (LONGLONG *)&v57[2]) )
      {
        *(_OWORD *)v57 = 0LL;
      }
    }
    NtfsReleaseFcbEx(v1, *(_QWORD *)(v7 + 168), 0);
    v13 = *(_QWORD *)&v57[2];
    if ( *(__int64 *)&v57[2] >= v10 )
      v13 = v10;
    *(_QWORD *)&v57[2] = v13;
    StringIn.Buffer = (PWCH)&v58;
    *(_DWORD *)&StringIn.Length = 0x200000;
    if ( RtlUnicodeStringPrintf(&StringIn, L"%016I64X", *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL)) < 0 )
      StringIn.Length = 0;
    v14 = v51;
    v15 = v51 + 9496;
    if ( v11 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8608));
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8612));
      v16 = FsLibTelemetryAddIoFailureTableEntry(
              v15,
              0,
              (int)v57,
              *(int *)((char *)&v29[3] + 1),
              &DestinationString,
              &StringIn);
      v17 = v16;
      if ( v16 >= 0 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        if ( (*(_DWORD *)(88 * v17 + *(_QWORD *)(v14 + 9496) + 56) & 0x3FF) == 1
          || PerformanceCounter.QuadPart - *(_QWORD *)(v3 + 8520) > qword_1C00959E0 )
        {
          *(LARGE_INTEGER *)(v3 + 8520) = PerformanceCounter;
          NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)P, v29);
          if ( v1 )
            NtfsBuildPathNameForEventLog(
              v1,
              *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
              v19,
              v20,
              SourceString,
              &StringIn,
              (__int64)v29 + 1);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          {
            v21 = *(_DWORD *)(v3 + 6708);
            if ( (unsigned int)(v21 - 1) > 0x10 )
              LOBYTE(v21) = 0;
            McTemplateK0jqzr1txqsqzr7qqxxxqjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer(
              LOWORD(P[0]) >> 1,
              *(unsigned __int16 *)(v3 + 6760) >> 1,
              *(unsigned __int16 *)(v3 + 6744) >> 1,
              v3 + 7864,
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL)) & 1,
              *(_QWORD *)(v3 + 8624),
              (char)ProcessId,
              v39,
              StringIn.Length >> 1,
              (__int64)StringIn.Buffer,
              v28,
              v33,
              v32,
              v38,
              v57[0],
              v57[2],
              v3 + 7848,
              *(unsigned __int16 *)(v3 + 6712) >> 1,
              *(_QWORD *)(v3 + 6720),
              *(unsigned __int16 *)(v3 + 6728) >> 1,
              *(_QWORD *)(v3 + 6736),
              *(unsigned __int16 *)(v3 + 6744) >> 1,
              *(_QWORD *)(v3 + 6752),
              *(unsigned __int16 *)(v3 + 6760) >> 1,
              *(_QWORD *)(v3 + 6768),
              v21,
              *(unsigned __int16 *)(v3 + 6776) >> 1,
              *(_QWORD *)(v3 + 6784));
          }
        }
      }
    }
    else
    {
      v22 = FsLibTelemetryAddIoFailureTableEntry(
              v15,
              (unsigned int)(v28 != 3) + 1,
              (int)v57,
              *(int *)((char *)&v29[3] + 1),
              &DestinationString,
              &StringIn);
      if ( v22 >= 0
        && ((*(_DWORD *)(88LL * v22 + *(_QWORD *)(v14 + 9496) + 60)
           + *(_DWORD *)(88LL * v22 + *(_QWORD *)(v14 + 9496) + 64)) & 0x3FF) == 1 )
      {
        NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)P, v29);
        if ( v1 )
          NtfsBuildPathNameForEventLog(
            v1,
            *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
            v23,
            v24,
            SourceStringa,
            &StringIn,
            (__int64)v29 + 1);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        {
          v25 = *(_DWORD *)(v3 + 6708);
          if ( (unsigned int)(v25 - 1) > 0x10 )
            LOBYTE(v25) = 0;
          McTemplateK0jqzr1tqsqzr6qqxxqqxjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            *(unsigned __int16 *)(v3 + 6760) >> 1,
            *(unsigned __int16 *)(v3 + 6744) >> 1,
            v3 + 7864,
            LOWORD(P[0]) >> 1,
            (__int64)P[1],
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL)) & 1,
            (char)ProcessId,
            v39,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v28,
            v33,
            v32,
            v57[0],
            v57[2],
            SHIBYTE(v29[3]),
            v38,
            v3 + 7848,
            *(unsigned __int16 *)(v3 + 6712) >> 1,
            *(_QWORD *)(v3 + 6720),
            *(unsigned __int16 *)(v3 + 6728) >> 1,
            *(_QWORD *)(v3 + 6736),
            *(unsigned __int16 *)(v3 + 6744) >> 1,
            *(_QWORD *)(v3 + 6752),
            *(unsigned __int16 *)(v3 + 6760) >> 1,
            *(_QWORD *)(v3 + 6768),
            v25,
            *(unsigned __int16 *)(v3 + 6776) >> 1,
            *(_QWORD *)(v3 + 6784));
        }
      }
    }
  }
  if ( LOBYTE(v29[0]) )
    ExFreePoolWithTag(P[1], 0);
  if ( HIBYTE(v29[0]) )
    ExFreePoolWithTag(StringIn.Buffer, 0);
  NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, 0, 0LL, 1);
  ObfDereferenceObject(Object);
  if ( v43 )
    ObfDereferenceObject(v43);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 9704));
  KeLeaveCriticalRegion();
}
