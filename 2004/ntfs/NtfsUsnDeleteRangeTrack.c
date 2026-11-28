/*
 * XREFs of NtfsUsnDeleteRangeTrack @ 0x1C005DBC0
 * Callers:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C0005980 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsUsnTrackRanges @ 0x1C0107220 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackReset @ 0x1C02900D8 (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x1C0290110 (FsLibRangeTrackUninitialize.c)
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
