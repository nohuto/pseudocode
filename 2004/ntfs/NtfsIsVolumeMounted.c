/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C0107E60
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     NtfsPingVolume @ 0x1C0108B58 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-28h] BYREF
  char v11; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+18h]
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v11 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v13,
                       v10,
                       (__int64)&v9,
                       (__int64)&v8,
                       1) == 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1183761LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1183762LL);
  }
  else
  {
    v5 = v13;
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v13, &v11);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183779LL);
      v12 = -1073741202;
      v5 = v13;
    }
    if ( v11 )
      NtfsReleaseVcb(a1, v5);
    if ( NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1183802LL);
    v6 = v12;
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v4, (v12 & 0x80000000) == 0);
  }
  return v6;
}
