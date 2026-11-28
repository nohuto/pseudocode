/*
 * XREFs of NtfsCommonCleanupOnNewStack @ 0x1C018A454
 * Callers:
 *     NtfsFsdCleanup @ 0x1C012D720 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonCleanupOnNewStack(__int64 a1, _IRP *a2)
{
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  *(_DWORD *)(a1 + 16) |= 1u;
  v8 = 0LL;
  v9 = 0LL;
  v7[0] = a1;
  v7[1] = a2;
  KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, v7, 0x6000uLL, 0, (PVOID)NtfsReserveStackCleanup);
  *(_DWORD *)(a1 + 16) &= ~1u;
  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) = v4 & 0xFFFFFFFD;
    v5 = v9;
    if ( NtfsStatusDebugFlags && (_DWORD)v9 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v9, 459041LL);
      v5 = v9;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, a2 != 0LL, v5 >= 0);
  }
  result = v9;
  if ( NtfsStatusDebugFlags )
  {
    if ( (_DWORD)v9 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 459044LL);
      return v9;
    }
  }
  return result;
}
