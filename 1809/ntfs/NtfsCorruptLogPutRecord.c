/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C01C1024
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C01C9690 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01CA808 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C0157440 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C017146C (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01C19E4 (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01C2028 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rsi
  int v14; // ecx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  int updated; // [rsp+34h] [rbp-44h]
  _QWORD v19[3]; // [rsp+38h] [rbp-40h] BYREF

  v19[0] = 0LL;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396237LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v19[1] = v11;
  v12 = 6992LL;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = 7064LL;
  v13 = v11 + v12;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6728), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396274LL);
      updated = -1073741202;
      goto LABEL_33;
    }
    updated = NtfsCorruptLogWriteRecord(v14, a2, a3, a4, v13, (__int64)v19);
    if ( updated < 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_33:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
        ExReleaseResourceLite((PERESOURCE)(v11 + 6728));
        return (unsigned int)updated;
      }
      v15 = 4396293LL;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, v15);
      goto LABEL_33;
    }
    updated = NtfsUpdateCorruptLogHeader(a1, a2, v13, (unsigned int)v19, *(_DWORD *)(v13 + 32) + 1);
    if ( updated < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v15 = 4396310LL;
      goto LABEL_18;
    }
    if ( a5 )
      *a5 = *(_QWORD *)(v13 + 48);
    if ( a6 )
      *a6 = *(_DWORD *)(v11 + 6976);
    NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 168));
    if ( !*(_DWORD *)(v13 + 32) )
      goto LABEL_33;
    v16 = *(_DWORD *)(v11 + 6836);
    if ( a2 == *(_QWORD *)(v11 + 168) )
    {
      v17 = v16 | 8;
      *(_DWORD *)(v11 + 6836) = v17;
      if ( (v17 & 7) == 0 )
      {
LABEL_32:
        NtfsUpdateProjectedCorruptionState(a1, v11);
        NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        goto LABEL_33;
      }
    }
    else
    {
      v17 = v16 | 2;
      *(_DWORD *)(v11 + 6836) = v17;
    }
    *(_DWORD *)(v11 + 6836) = v17 | 0x10;
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4396251LL);
  return 3221225634LL;
}
