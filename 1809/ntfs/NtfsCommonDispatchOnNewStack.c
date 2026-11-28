/*
 * XREFs of NtfsCommonDispatchOnNewStack @ 0x1C012DE88
 * Callers:
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonDispatchOnNewStack(__int64 a1, _IRP *a2, __int64 a3)
{
  NTSTATUS v5; // ebx
  __int64 v6; // r9
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-18h]

  v8[0] = a1;
  v8[1] = a2;
  v8[2] = a3;
  v5 = KeExpandKernelStackAndCalloutEx(NtfsCommonDispatchCallout, v8, 0x6000uLL, 0, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v5, 1644787LL);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, v6, v5 >= 0);
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 1644788LL);
    return (unsigned int)v5;
  }
  else
  {
    result = v9;
    if ( NtfsStatusDebugFlags )
    {
      if ( v9 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 1644795LL);
        return v9;
      }
    }
  }
  return result;
}
