/*
 * XREFs of NtfsWriteBadClusterHotFixEvent @ 0x1C01D34E4
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1tqsqzr6xxqqd @ 0x1C0041288 (McTemplateK0jqzr1tqsqzr6xxqqd.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C016F154 (TxfConvertTxfFileIdToMungedName.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C02582E8 (FsLibTelemetryAddIoFailureTableEntry.c)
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
  __int64 v17; // rdx
  _BYTE v18[8]; // [rsp+80h] [rbp-C8h] BYREF
  UNICODE_STRING StringIn; // [rsp+88h] [rbp-C0h] BYREF
  unsigned __int16 v20; // [rsp+98h] [rbp-B0h] BYREF
  PVOID P; // [rsp+A0h] [rbp-A8h]
  __int64 v22; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-98h]
  int v24[2]; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-88h]
  HANDLE v26; // [rsp+C8h] [rbp-80h]
  _STRING DestinationString; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v28[32]; // [rsp+E0h] [rbp-68h] BYREF

  if ( a2 )
  {
    v23 = a4;
    v18[0] = 0;
    v9 = 0;
    ProcessImageFileName = 0LL;
    v11 = *(_QWORD *)(a2 + 24);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 168);
      if ( v12 )
      {
        if ( *(_WORD *)v12 == 1794 )
        {
          v22 = *(_QWORD *)(v12 + 8);
          StringIn.MaximumLength = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(&v22, (__int64)v28);
          StringIn.Length = StringIn.MaximumLength;
          StringIn.Buffer = (PWCH)v28;
          if ( a3 )
          {
            ThreadProcess = PsGetThreadProcess(a3);
            ProcessId = PsGetProcessId(ThreadProcess);
            v9 = (char)ProcessId;
            v26 = ProcessId;
            ProcessImageFileName = (CHAR *)PsGetProcessImageFileName(ThreadProcess);
          }
          *(_QWORD *)v24 = a5;
          v25 = a6;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          v15 = FsLibTelemetryAddIoFailureTableEntry((int)a1 + 9352, 3, (int)v24, a7, &DestinationString, &StringIn);
          v16 = v15;
          if ( v15 >= 0 )
          {
            NtfsRepairGetVolumeId(0LL, a1, 1, (__int64)&v20, v18);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
            {
              v17 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL) + 48LL) >> 8) & 1;
              McTemplateK0jqzr1tqsqzr6xxqqd(
                v20 >> 1,
                v17,
                StringIn.Length >> 1,
                a1 + 7712,
                v20 >> 1,
                (__int64)P,
                v17,
                v9,
                (struct _MCGEN_TRACE_CONTEXT *)ProcessImageFileName,
                StringIn.Length >> 1,
                (__int64)StringIn.Buffer,
                v23,
                a5,
                a6,
                a7,
                v16);
            }
          }
          if ( v18[0] )
            ExFreePoolWithTag(P, 0);
        }
      }
    }
  }
}
