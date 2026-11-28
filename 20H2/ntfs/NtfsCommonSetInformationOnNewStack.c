/*
 * XREFs of NtfsCommonSetInformationOnNewStack @ 0x1C020EA74
 * Callers:
 *     NtfsFsdSetInformation @ 0x1C01242F0 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonSetInformationOnNewStack(__int64 a1, unsigned __int64 a2)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // r9
  unsigned int v7; // ecx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v10 = 0LL;
  v8[0] = a1;
  v8[1] = a2;
  v9 = 0LL;
  v4 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonSetInformationCallout, v8, 0x6000uLL, 0, 0LL);
  if ( (v4 & 0x80000000) == 0 )
  {
    v7 = v10;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v10 != 294
      && (_DWORD)v10
      && (unsigned int)(v10 - 298) > 1
      && (unsigned int)v10 < 0xFFFFFFED
      && (_DWORD)v10 != -1073741608
      && (_DWORD)v10 != -1073741802
      && (unsigned int)(v10 + 2147483643) > 1
      && (_DWORD)v10 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 983997LL);
      return (unsigned int)v10;
    }
    return v7;
  }
  else
  {
    if ( v4 == -1073741801 )
      v4 = -1073741670;
    if ( NtfsStatusDebugFlags
      && v4 != 294
      && v4
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 983989LL);
    }
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, v5, (v4 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags
      && v4 != 294
      && v4
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v4, 983990LL);
    }
    return v4;
  }
}
