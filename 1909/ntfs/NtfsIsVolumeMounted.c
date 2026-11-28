/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C014DAA8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPingVolume @ 0x1C0129A40 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v9[5]; // [rsp+50h] [rbp-28h] BYREF
  char v10; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+90h] [rbp+18h]
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0;
  v10 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
                       (__int64)&v12,
                       v9,
                       (__int64)&v8,
                       (__int64)&v7,
                       1) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1183735LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1183736LL);
  }
  else
  {
    v4 = v12;
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v12, &v10);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183753LL);
      v11 = -1073741202;
      v4 = v12;
    }
    if ( v10 )
      ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
    if ( NtfsStatusDebugFlags && v11 )
      NtfsStatusTraceAndDebugInternal(a1, v11, 1183776LL);
    v5 = v11;
    NtfsExtendedCompleteRequestInternal(a1, a2, v11, 1u, (v11 & 0x80000000) == 0);
  }
  return v5;
}
