/*
 * XREFs of NtfsCommonSetInformationOnNewStack @ 0x1C01E70E8
 * Callers:
 *     NtfsFsdSetInformation @ 0x1C00F4100 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonSetInformationOnNewStack(__int64 a1, _IRP *a2)
{
  NTSTATUS v4; // ebx
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v6[0] = a1;
  v6[1] = a2;
  v7 = 0LL;
  v4 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonSetInformationCallout, v6, 0x6000uLL, 0, 0LL);
  if ( v4 >= 0 )
  {
    result = v8;
    if ( NtfsStatusDebugFlags && (_DWORD)v8 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 983979LL);
      return v8;
    }
  }
  else
  {
    if ( v4 == -1073741801 )
      v4 = -1073741670;
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v4, 983971LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0LL, v4 >= 0);
    if ( NtfsStatusDebugFlags )
    {
      if ( v4 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 983972LL);
    }
    return (unsigned int)v4;
  }
  return result;
}
