/*
 * XREFs of NtfsPushIndexRoot @ 0x1C020C140
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0156EF4 (MakeRoomForAttribute.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     PushIndexRoot @ 0x1C00B4574 (PushIndexRoot.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     NtfsGrowLookupStack @ 0x1C020BF78 (NtfsGrowLookupStack.c)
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
    a1[3] |= 0x10u;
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
  PushIndexRoot((__int64)a1, a2, (unsigned __int16 *)v5);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v5);
}
