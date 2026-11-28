/*
 * XREFs of NtfsPushIndexRoot @ 0x1C020B9D4
 * Callers:
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     PushIndexRoot @ 0x1C011BD84 (PushIndexRoot.c)
 *     NtfsGrowLookupStack @ 0x1C020B80C (NtfsGrowLookupStack.c)
 */

void __fastcall NtfsPushIndexRoot(_DWORD *a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v5[46]; // [rsp+40h] [rbp-188h] BYREF

  v4[1] = a1;
  memset(v5, 0, sizeof(v5));
  if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x80u) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x80u);
    a1[4] |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1312694LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1312694LL);
  }
  v5[12] = (__int64)&v5[14];
  LOWORD(v5[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v5);
  v4[0] = v5[13] + 64;
  if ( v5[13] + 64 >= v5[12] + ((unsigned __int64)LOWORD(v5[41]) << 6) )
    NtfsGrowLookupStack((__int64)a1, a2, (__int64)v5, v4);
  PushIndexRoot((__int64)a1, a2, (PVOID *)v5);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v5);
}
