/*
 * XREFs of NtfsCommonReadOnNewStack @ 0x1C00309A8
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetReadReservedStack @ 0x1C004B55C (NtfsGetReadReservedStack.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00619A8 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsCommonReadOnNewStack(__int64 a1, _IRP *a2, __int64 a3)
{
  unsigned __int32 v6; // eax
  __int64 v7; // r9
  NTSTATUS v8; // ebx
  __int64 result; // rax
  void *Context; // rax
  bool v11; // sf
  _QWORD Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-18h]

  Parameter[0] = a1;
  Parameter[1] = a2;
  v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v8 = v6;
  if ( NtfsStatusDebugFlags && v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 1835467LL);
  if ( v8 == -1073741801 )
  {
    if ( (*((_DWORD *)a2 + 4) & 2) == 0 )
    {
LABEL_16:
      v8 = -1073741670;
      goto LABEL_17;
    }
    Context = (void *)NtfsGetReadReservedStack(a3);
    v8 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      v11 = v8 < 0;
      if ( !v8 )
        goto LABEL_13;
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 1835516LL);
    }
    v11 = v8 < 0;
LABEL_13:
    if ( v11 )
      MicrosoftTelemetryAssertTriggeredMsgKM();
  }
  if ( v8 >= 0 )
  {
    result = v13;
    if ( NtfsStatusDebugFlags )
    {
      if ( v13 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v13, 1835549LL);
        return v13;
      }
    }
    return result;
  }
  if ( v8 == -1073741801 )
    goto LABEL_16;
LABEL_17:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 1835541LL);
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, v7, v8 >= 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 1835542LL);
  return (unsigned int)v8;
}
