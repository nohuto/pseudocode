/*
 * XREFs of NtfsUnlockVolume @ 0x1C0126308
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002453C (NtfsUnlockVolumeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUnlockVolume(__int64 a1, __int64 a2)
{
  _FILE_OBJECT *v4; // r14
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  int v8; // edi
  __int64 v9; // r9
  bool v10; // sf
  _QWORD v12[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)&v14, v12, (__int64)&v15, (__int64)&v13, 1);
  v7 = 0;
  if ( v13 && (*(_WORD *)(v13 + 104) & 0x200) != 0 )
  {
    v8 = NtfsUnlockVolumeInternal(a1, v14, v5);
    if ( v8 >= 0 )
      FsRtlNotifyVolumeEvent(v4, 5u);
    if ( NtfsStatusDebugFlags )
    {
      v10 = v8 < 0;
      if ( !v8 )
        goto LABEL_7;
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 1188824LL);
    }
    v10 = v8 < 0;
LABEL_7:
    LOBYTE(v7) = !v10;
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v9, v7);
    return (unsigned int)v8;
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188808LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1188809LL);
  return (unsigned int)v8;
}
