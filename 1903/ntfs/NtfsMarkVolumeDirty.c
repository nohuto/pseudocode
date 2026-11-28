/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C01F4FB8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C0257074 (NtfsSetVcbDirtyFlag.c)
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
        NtfsSetVcbDirtyFlag(a1, v4, 1183862, 0, 0, 0);
LABEL_13:
        ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
        if ( NtfsStatusDebugFlags && v10 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 1183874LL);
        v6 = v10;
        NtfsExtendedCompleteRequestInternal(a1, a2, v10, 1u, v10 >= 0);
        return v6;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1183856LL);
      v10 = -1073741662;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183852LL);
      v10 = -1073741202;
    }
    v4 = v11;
    goto LABEL_13;
  }
  v6 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1183838LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183839LL);
  return v6;
}
