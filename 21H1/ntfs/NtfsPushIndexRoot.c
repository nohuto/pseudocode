/*
 * XREFs of NtfsPushIndexRoot @ 0x1C0231840
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     MakeRoomForAttribute @ 0x1C017569C (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 *     PushIndexRoot @ 0x1C0135820 (PushIndexRoot.c)
 *     NtfsGrowLookupStack @ 0x1C0231674 (NtfsGrowLookupStack.c)
 */

void __fastcall NtfsPushIndexRoot(_DWORD *a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v5[46]; // [rsp+40h] [rbp-188h] BYREF

  v4[1] = a1;
  if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x80u) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x80u);
    a1[3] |= 0x10u;
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1312694LL);
  }
  memset(v5, 0, sizeof(v5));
  v5[12] = (__int64)&v5[14];
  LOWORD(v5[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v5);
  v4[0] = v5[13] + 64;
  if ( v5[13] + 64 >= v5[12] + ((unsigned __int64)LOWORD(v5[41]) << 6) )
    NtfsGrowLookupStack((__int64)a1, a2, (__int64)v5, v4);
  PushIndexRoot((__int64)a1, a2, (unsigned __int16 *)v5);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v5);
}
