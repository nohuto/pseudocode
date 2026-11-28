/*
 * XREFs of NtfsCommonDispatchOnNewStack @ 0x1C0147298
 * Callers:
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonDispatchOnNewStack(__int64 a1, _IRP *a2, __int64 a3)
{
  NTSTATUS v5; // ebx
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+48h] [rbp-20h]

  v7[0] = a1;
  v7[1] = a2;
  v7[2] = a3;
  v8 = 0LL;
  v5 = KeExpandKernelStackAndCalloutEx(NtfsCommonDispatchCallout, v7, 0x6000uLL, 0, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v5, 1644797LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, a2 != 0LL, v5 >= 0);
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 1644798LL);
    return (unsigned int)v5;
  }
  else
  {
    result = *((_QWORD *)&v8 + 1);
    if ( NtfsStatusDebugFlags )
    {
      if ( DWORD2(v8) )
      {
        NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v8), 1644805LL);
        return *((_QWORD *)&v8 + 1);
      }
    }
  }
  return result;
}
