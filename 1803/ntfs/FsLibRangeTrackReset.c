/*
 * XREFs of FsLibRangeTrackReset @ 0x1C022F53C
 * Callers:
 *     NtfsUsnDeleteRangeTrack @ 0x1C0054B10 (NtfsUsnDeleteRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackInitialize @ 0x1C022EC24 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackUninitialize @ 0x1C022F574 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, unsigned __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD **)(a1 + 56), a2);
}
