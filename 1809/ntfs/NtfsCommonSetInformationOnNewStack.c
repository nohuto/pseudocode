/*
 * XREFs of NtfsCommonSetInformationOnNewStack @ 0x1C01D46F8
 * Callers:
 *     NtfsFsdSetInformation @ 0x1C00DB510 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonSetInformationOnNewStack(__int64 a1, _IRP *a2)
{
  NTSTATUS v4; // ebx
  __int64 v5; // r9
  __int64 result; // rax
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-18h]

  v7[0] = a1;
  v7[1] = a2;
  v4 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonSetInformationCallout, v7, 0x6000uLL, 0, 0LL);
  if ( v4 >= 0 )
  {
    result = v8;
    if ( NtfsStatusDebugFlags && v8 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 983944LL);
      return v8;
    }
  }
  else
  {
    if ( v4 == -1073741801 )
      v4 = -1073741670;
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v4, 983936LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, v5, v4 >= 0);
    if ( NtfsStatusDebugFlags )
    {
      if ( v4 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 983937LL);
    }
    return (unsigned int)v4;
  }
  return result;
}
