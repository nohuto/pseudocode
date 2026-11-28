/*
 * XREFs of NtfsCommonFlushBuffersOnNewStack @ 0x1C0145188
 * Callers:
 *     NtfsFsdFlushBuffers @ 0x1C0145040 (NtfsFsdFlushBuffers.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonFlushBuffersOnNewStack(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  NTSTATUS v5; // ebx
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v9 = 0LL;
  v7[0] = a1;
  v7[1] = a2;
  v5 = KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
         v7,
         0x3000uLL,
         0,
         *((PVOID *)NtfsFlushReserveStacks + *(unsigned int *)(v2 + 7920)));
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v5, 1114536LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, a2 != 0LL, v5 >= 0);
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 1114537LL);
    return (unsigned int)v5;
  }
  else
  {
    result = v9;
    if ( NtfsStatusDebugFlags )
    {
      if ( (_DWORD)v9 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 1114544LL);
        return v9;
      }
    }
  }
  return result;
}
