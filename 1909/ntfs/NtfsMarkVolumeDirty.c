/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C01F47F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C0256A34 (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v9[4]; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+78h] [rbp+10h]
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0;
  NtfsDecodeFileObject(a1, *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL), (__int64)&v11, v9, (__int64)&v8, (__int64)&v12, 1);
  if ( v12 && (*(_WORD *)(v12 + 104) & 0x200) != 0 )
  {
    v4 = v11;
    NtfsAcquireSharedVcb(a1, v11, 1);
    v5 = *(_DWORD *)(v4 + 4);
    if ( (v5 & 1) != 0 )
    {
      if ( (v5 & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, v4, 1183863, 0, 0, 0);
LABEL_13:
        ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
        if ( NtfsStatusDebugFlags && v10 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 1183875LL);
        v6 = v10;
        NtfsExtendedCompleteRequestInternal(a1, a2, v10, 1u, v10 >= 0);
        return v6;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1183857LL);
      v10 = -1073741662;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183853LL);
      v10 = -1073741202;
    }
    v4 = v11;
    goto LABEL_13;
  }
  v6 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1183839LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183840LL);
  return v6;
}
