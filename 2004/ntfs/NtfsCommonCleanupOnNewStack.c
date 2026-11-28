/*
 * XREFs of NtfsCommonCleanupOnNewStack @ 0x1C010E914
 * Callers:
 *     NtfsFsdCleanup @ 0x1C00E5230 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonCleanupOnNewStack(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r9
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  *(_DWORD *)(a1 + 16) |= 1u;
  v10 = 0LL;
  v11 = 0LL;
  v9[0] = a1;
  v9[1] = a2;
  KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, v9, 0x6000uLL, 0, (PVOID)NtfsReserveStackCleanup);
  *(_DWORD *)(a1 + 16) &= ~1u;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) = v5 & 0xFFFFFFFD;
    v6 = v11;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v11
      && (_DWORD)v11 != 294
      && (unsigned int)(v11 - 298) > 1
      && (unsigned int)v11 < 0xFFFFFFED
      && (_DWORD)v11 != -1073741608
      && (_DWORD)v11 != -1073741802
      && (unsigned int)(v11 + 2147483643) > 1
      && (_DWORD)v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 459041LL);
      v6 = v11;
    }
    LOBYTE(v4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, v4, v6 >= 0);
  }
  v7 = v11;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v11
    && (_DWORD)v11 != 294
    && (unsigned int)(v11 - 298) > 1
    && (unsigned int)v11 < 0xFFFFFFED
    && (_DWORD)v11 != -1073741608
    && (_DWORD)v11 != -1073741802
    && (unsigned int)(v11 + 2147483643) > 1
    && (_DWORD)v11 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 459044LL);
    return (unsigned int)v11;
  }
  return v7;
}
