/*
 * XREFs of NtfsCommonReadOnNewStack @ 0x1C002F004
 * Callers:
 *     NtfsFsdRead @ 0x1C001C010 (NtfsFsdRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetReadReservedStack @ 0x1C004B3F0 (NtfsGetReadReservedStack.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0060F34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsCommonReadOnNewStack(__int64 a1, _IRP *a2, __int64 a3)
{
  unsigned __int32 v6; // eax
  NTSTATUS v7; // ebx
  __int64 result; // rax
  void *Context; // rax
  bool v10; // sf
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-18h]

  v13 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  v12 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v7 = v6;
  if ( NtfsStatusDebugFlags && v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 1835519LL);
  if ( v7 == -1073741801 )
  {
    if ( (*((_DWORD *)a2 + 4) & 2) == 0 )
    {
LABEL_16:
      v7 = -1073741670;
      goto LABEL_17;
    }
    Context = (void *)NtfsGetReadReservedStack(a1, a3);
    v7 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      v10 = v7 < 0;
      if ( !v7 )
        goto LABEL_13;
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 1835568LL);
    }
    v10 = v7 < 0;
LABEL_13:
    if ( v10 )
      MicrosoftTelemetryAssertTriggeredMsgKM("FsdRead StackSwap with Reservation failed");
  }
  if ( v7 >= 0 )
  {
    result = v13;
    if ( NtfsStatusDebugFlags )
    {
      if ( (_DWORD)v13 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 1835601LL);
        return v13;
      }
    }
    return result;
  }
  if ( v7 == -1073741801 )
    goto LABEL_16;
LABEL_17:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1835593LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v7, a2 != 0LL, v7 >= 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 1835594LL);
  return (unsigned int)v7;
}
