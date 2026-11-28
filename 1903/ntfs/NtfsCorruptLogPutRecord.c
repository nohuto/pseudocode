/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C01D372C
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0175384 (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C01DBB64 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01DCD3C (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B65C (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0061518 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C01669B4 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0177CF0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01D4120 (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01D476C (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rsi
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // r9d
  __int64 v20; // r8
  int v21; // eax
  int updated; // [rsp+34h] [rbp-44h]
  _QWORD v23[3]; // [rsp+38h] [rbp-40h] BYREF

  v23[0] = 0LL;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396216LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v23[1] = v11;
  v12 = 6992LL;
  if ( a2 != *(_QWORD *)(v11 + 176) )
    v12 = 7064LL;
  v13 = v11 + v12;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6728), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396253LL);
      updated = -1073741202;
      goto LABEL_35;
    }
    v15 = NtfsCorruptLogWriteRecord(v14, a2, a3, a4, v13, (__int64)v23);
    updated = v15;
    if ( v15 < 0 )
    {
      if ( v15 == -1073739767 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v17, v16, v18, v19);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v20 = 4396284LL;
      goto LABEL_20;
    }
    updated = NtfsUpdateCorruptLogHeader(a1, a2, v13, (unsigned int)v23, *(_DWORD *)(v13 + 32) + 1);
    if ( updated < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v20 = 4396301LL;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, v20);
LABEL_35:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      ExReleaseResourceLite((PERESOURCE)(v11 + 6728));
      return (unsigned int)updated;
    }
    if ( a5 )
      *a5 = *(_QWORD *)(v13 + 48);
    if ( a6 )
      *a6 = *(_DWORD *)(v11 + 6976);
    NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 176));
    if ( !*(_DWORD *)(v13 + 32) )
      goto LABEL_35;
    if ( a2 == *(_QWORD *)(v11 + 176) )
    {
      *(_DWORD *)(v11 + 6836) |= 8u;
      v21 = *(_DWORD *)(v11 + 6836);
      if ( (v21 & 7) == 0 )
      {
LABEL_34:
        NtfsUpdateProjectedCorruptionState(a1, v11);
        NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        goto LABEL_35;
      }
    }
    else
    {
      *(_DWORD *)(v11 + 6836) |= 2u;
      v21 = *(_DWORD *)(v11 + 6836);
    }
    *(_DWORD *)(v11 + 6836) = v21 | 0x10;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4396230LL);
  return 3221225634LL;
}
