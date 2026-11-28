/*
 * XREFs of NtfsWriteBadClusterHotFixEvent @ 0x1C01E5EDC
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1tqsqzr6xxqqd @ 0x1C0042AF0 (McTemplateK0jqzr1tqsqzr6xxqqd.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0116A50 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C0262774 (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(
        __int64 a1,
        __int64 a2,
        struct _KTHREAD *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  char v9; // di
  CHAR *ProcessImageFileName; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  struct _KPROCESS *ThreadProcess; // rbx
  HANDLE ProcessId; // rax
  int v15; // eax
  char v16; // r13
  _BYTE v17[8]; // [rsp+80h] [rbp-C8h] BYREF
  UNICODE_STRING StringIn; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+98h] [rbp-B0h] BYREF
  PVOID P; // [rsp+A0h] [rbp-A8h]
  int v21[2]; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-98h]
  __int64 v23; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-88h]
  _STRING DestinationString; // [rsp+C8h] [rbp-80h] BYREF
  HANDLE v26; // [rsp+D8h] [rbp-70h]
  _BYTE v27[32]; // [rsp+E0h] [rbp-68h] BYREF

  v24 = a4;
  v19 = 0LL;
  P = 0LL;
  v17[0] = 0;
  v9 = 0;
  ProcessImageFileName = 0LL;
  *(_QWORD *)v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&StringIn.Length = 0LL;
  StringIn.Buffer = 0LL;
  if ( a2 )
  {
    v11 = *(_QWORD *)(a2 + 24);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 168);
      if ( v12 )
      {
        if ( *(_WORD *)v12 == 1794 )
        {
          v23 = *(_QWORD *)(v12 + 8);
          StringIn.MaximumLength = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(&v23, (__int64)v27);
          StringIn.Length = StringIn.MaximumLength;
          StringIn.Buffer = (PWCH)v27;
          if ( a3 )
          {
            ThreadProcess = PsGetThreadProcess(a3);
            ProcessId = PsGetProcessId(ThreadProcess);
            v9 = (char)ProcessId;
            v26 = ProcessId;
            ProcessImageFileName = (CHAR *)PsGetProcessImageFileName(ThreadProcess);
          }
          *(_QWORD *)v21 = a5;
          v22 = a6;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          v15 = FsLibTelemetryAddIoFailureTableEntry((int)a1 + 9360, 3, (int)v21, a7, &DestinationString, &StringIn);
          v16 = v15;
          if ( v15 >= 0 )
          {
            NtfsRepairGetVolumeId(0LL, a1, 1, (__int64)&v19, v17);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
              McTemplateK0jqzr1tqsqzr6xxqqd(
                (unsigned __int16)v19 >> 1,
                (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) >> 8) & 1,
                StringIn.Length >> 1,
                a1 + 7712,
                (unsigned __int16)v19 >> 1,
                (__int64)P,
                BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
                v9,
                (struct _MCGEN_TRACE_CONTEXT *)ProcessImageFileName,
                StringIn.Length >> 1,
                (__int64)StringIn.Buffer,
                v24,
                a5,
                a6,
                a7,
                v16);
          }
          if ( v17[0] )
            ExFreePoolWithTag(P, 0);
        }
      }
    }
  }
}
