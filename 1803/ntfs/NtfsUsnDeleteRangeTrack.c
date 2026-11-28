/*
 * XREFs of NtfsUsnDeleteRangeTrack @ 0x1C0054B10
 * Callers:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C001B1A0 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsUsnTrackRanges @ 0x1C0115574 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackReset @ 0x1C022F53C (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x1C022F574 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnDeleteRangeTrack(_DWORD *P)
{
  int v1; // eax
  unsigned int v3; // eax

  v1 = P[36];
  if ( (v1 & 8) != 0 )
  {
    if ( (v1 & 1) != 0 )
    {
      FsLibRangeTrackReset(P);
      v3 = P[36];
    }
    else
    {
      *((_QWORD *)P + 17) = 0LL;
      v3 = v1 & 0xFFFFFFFB;
      P[36] = v3;
    }
    P[36] = v3 & 0xFFFFFFCD;
  }
  else
  {
    if ( (v1 & 1) != 0 )
      FsLibRangeTrackUninitialize(P);
    ExFreePoolWithTag(P, 0);
  }
}
