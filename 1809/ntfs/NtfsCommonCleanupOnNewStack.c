/*
 * XREFs of NtfsCommonCleanupOnNewStack @ 0x1C0184DD4
 * Callers:
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonCleanupOnNewStack(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  int v5; // eax
  int v6; // ecx
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-18h]

  *(_DWORD *)(a1 + 12) |= 1u;
  v8[0] = a1;
  v8[1] = a2;
  KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, v8, 0x6000uLL, 0, (PVOID)NtfsReserveStackCleanup);
  *(_DWORD *)(a1 + 12) &= ~1u;
  v5 = *(_DWORD *)(a1 + 12);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v5 & 0xFFFFFFFD;
    v6 = v9;
    if ( NtfsStatusDebugFlags && v9 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v9, 459046LL);
      v6 = v9;
    }
    LOBYTE(v4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, v4, v6 >= 0);
  }
  result = v9;
  if ( NtfsStatusDebugFlags )
  {
    if ( v9 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 459049LL);
      return v9;
    }
  }
  return result;
}
