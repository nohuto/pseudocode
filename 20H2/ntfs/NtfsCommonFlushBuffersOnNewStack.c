/*
 * XREFs of NtfsCommonFlushBuffersOnNewStack @ 0x1C0153154
 * Callers:
 *     NtfsFsdFlushBuffers @ 0x1C0153000 (NtfsFsdFlushBuffers.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonFlushBuffersOnNewStack(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  unsigned __int32 v5; // ebx
  __int64 v6; // r9
  unsigned int v7; // ecx
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 96);
  v10 = 0LL;
  v11 = 0LL;
  v9[0] = a1;
  v9[1] = a2;
  v5 = KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
         v9,
         0x3000uLL,
         0,
         *((PVOID *)NtfsFlushReserveStacks + *(unsigned int *)(v2 + 8040)));
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( NtfsStatusDebugFlags
      && v5 - 298 > 1
      && v5 < 0xFFFFFFED
      && v5 != -1073741608
      && v5 != -1073741802
      && v5 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v5, 1114538LL);
    }
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, v6, (v5 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags
      && v5 - 298 > 1
      && v5 < 0xFFFFFFED
      && v5 != -1073741608
      && v5 != -1073741802
      && v5 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v5, 1114539LL);
    }
    return v5;
  }
  else
  {
    v7 = v11;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v11 != 294
      && (_DWORD)v11
      && (_DWORD)v11 != 259
      && (unsigned int)(v11 - 298) > 1
      && (unsigned int)v11 < 0xFFFFFFED
      && (_DWORD)v11 != -1073741802
      && (unsigned int)(v11 + 2147483643) > 1
      && (_DWORD)v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1114546LL);
      return (unsigned int)v11;
    }
    return v7;
  }
}
