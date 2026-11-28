/*
 * XREFs of NtfsInitializeIoPerfTelemetry @ 0x1C02942CC
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C02941B0 (NtfsInitializeTelemetry.c)
 * Callees:
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C003172C (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C00317F4 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     FsLibInitializeIoPerfTelemetry @ 0x1C029450C (FsLibInitializeIoPerfTelemetry.c)
 */

void __fastcall NtfsInitializeIoPerfTelemetry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // [rsp+28h] [rbp-69h]
  _OWORD v15[2]; // [rsp+68h] [rbp-29h] BYREF
  __int16 v16; // [rsp+88h] [rbp-9h] BYREF
  int v17; // [rsp+8Ah] [rbp-7h]
  __int64 (__fastcall *v18)(_QWORD *, _QWORD *, __int64 *); // [rsp+90h] [rbp-1h]
  __int64 (__fastcall *v19)(__int64, __int64 *); // [rsp+98h] [rbp+7h]
  __int16 v20; // [rsp+A0h] [rbp+Fh]
  int v21; // [rsp+A2h] [rbp+11h]
  __int64 (__fastcall *v22)(_QWORD *, _QWORD *, __int64 *); // [rsp+A8h] [rbp+17h]
  __int64 (__fastcall *v23)(__int64, __int64 *); // [rsp+B0h] [rbp+1Fh]
  __int16 v24; // [rsp+B8h] [rbp+27h]
  int v25; // [rsp+BAh] [rbp+29h]
  __int64 (__fastcall *v26)(_QWORD *, _QWORD *, __int64 *); // [rsp+C0h] [rbp+2Fh]
  __int64 (__fastcall *v27)(__int64, __int64 *); // [rsp+C8h] [rbp+37h]

  memset(v15, 0, sizeof(v15));
  v4 = a1;
  if ( FsLibInitializeIoPerfTelemetrySettings(a1, a2, a3, a4, (__int64)v15) )
  {
    v17 = 18;
    v16 = 24;
    v18 = FsLibSummarizeAddReadWriteCounters;
    v21 = 65538;
    v19 = FsLibSummarizeStoreReadWriteCounters;
    v25 = 131074;
    v20 = 32;
    v22 = FsLibSummarizeAddTrimCounters;
    v23 = FsLibSummarizeStoreTrimCounters;
    v24 = 16;
    v26 = FsLibSummarizeAddFlushCounters;
    v27 = FsLibSummarizeStoreFlushCounters;
    v5 = *(_QWORD *)&v15[0];
    **(_QWORD **)&v15[0] = &DefaultReadWriteIoSizeLevels;
    *(_QWORD *)(v5 + 8) = &DefaultReadWriteLatencyLevels;
    *(_DWORD *)(v5 + 16) = 24;
    *(_DWORD *)(v5 + 20) = 24;
    *(_QWORD *)(v5 + 24) = 500LL;
    *(_DWORD *)(v5 + 32) = 0;
    v6 = *(_QWORD *)&v15[0];
    *(_QWORD *)(*(_QWORD *)&v15[0] + 40LL) = &DefaultTrimIoSizeLevels;
    *(_QWORD *)(v6 + 48) = &DefaultTrimLatencyLevels;
    *(_DWORD *)(v6 + 56) = 24;
    *(_DWORD *)(v6 + 60) = 24;
    *(_QWORD *)(v6 + 64) = 10LL;
    *(_DWORD *)(v6 + 72) = 0x10000;
    v7 = *(_QWORD *)&v15[0];
    *(_QWORD *)(*(_QWORD *)&v15[0] + 88LL) = &DefaultFlushLatencyLevels;
    *(_QWORD *)(v7 + 80) = 0LL;
    *(_DWORD *)(v7 + 96) = 0;
    *(_DWORD *)(v7 + 100) = 24;
    *(_QWORD *)(v7 + 104) = 10LL;
    *(_DWORD *)(v7 + 112) = 0x20000;
    v8 = 5LL * WORD6(v15[0]);
    v9 = *(_QWORD *)&v15[0];
    *(_QWORD *)(*(_QWORD *)&v15[0] + 8 * v8) = &DefaultReadWriteIoSizeLevelsDax;
    *(_QWORD *)(v9 + 8 * v8 + 8) = &DefaultReadWriteLatencyLevelsDax;
    *(_DWORD *)(v9 + 8 * v8 + 16) = 24;
    *(_DWORD *)(v9 + 8 * v8 + 20) = 24;
    *(_QWORD *)(v9 + 8 * v8 + 24) = 500LL;
    *(_DWORD *)(v9 + 8 * v8 + 32) = 1;
    v10 = 5LL * (unsigned __int16)(WORD6(v15[0]) + 1);
    v11 = *(_QWORD *)&v15[0];
    *(_QWORD *)(*(_QWORD *)&v15[0] + 8 * v10) = &DefaultTrimIoSizeLevelsDax;
    *(_QWORD *)(v11 + 8 * v10 + 8) = &DefaultTrimLatencyLevelsDax;
    *(_DWORD *)(v11 + 8 * v10 + 16) = 24;
    *(_DWORD *)(v11 + 8 * v10 + 20) = 24;
    *(_QWORD *)(v11 + 8 * v10 + 24) = 10LL;
    *(_DWORD *)(v11 + 8 * v10 + 32) = 65537;
    v12 = 5LL * (unsigned __int16)(WORD6(v15[0]) + 2);
    v13 = *(_QWORD *)&v15[0];
    *(_QWORD *)(*(_QWORD *)&v15[0] + 8 * v12) = 0LL;
    *(_DWORD *)(v13 + 8 * v12 + 16) = 0;
    *(_QWORD *)(v13 + 8 * v12 + 8) = &DefaultFlushLatencyLevelsDax;
    *(_DWORD *)(v13 + 8 * v12 + 20) = 24;
    *(_QWORD *)(v13 + 8 * v12 + 24) = 10LL;
    *(_DWORD *)(v13 + 8 * v12 + 32) = 131073;
    FsLibInitializeIoPerfTelemetry(v4, (unsigned int)v15, (unsigned int)&v16, 10, v14);
  }
  FsLibCleanupIoPerfTelemetrySettings((__int64)v15);
}
