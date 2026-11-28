/*
 * XREFs of NtfsUnlockVolume @ 0x1C0168A58
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002A9A0 (NtfsUnlockVolumeInternal.c)
 */

__int64 __fastcall NtfsUnlockVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  int v3; // edi
  _FILE_OBJECT *v5; // rbp
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // r9
  bool v11; // sf
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v5 = *(_FILE_OBJECT **)(v2 + 48);
  v14 = 0LL;
  NtfsDecodeFileObject(a1, (__int64)v5, (__int64)&v15, v13, (__int64)&v16, (__int64)&v14, 1);
  if ( v14 && (*(_WORD *)(v14 + 104) & 0x200) != 0 )
  {
    v9 = NtfsUnlockVolumeInternal(a1, v15, v7);
    if ( v9 >= 0 )
      FsRtlNotifyVolumeEvent(v5, 5u);
    if ( NtfsStatusDebugFlags )
    {
      v11 = v9 < 0;
      if ( !v9 )
      {
LABEL_7:
        LOBYTE(v3) = !v11;
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v9, v10, v3);
        return (unsigned int)v9;
      }
      if ( v9 != 294
        && (unsigned int)(v9 - 298) > 1
        && (unsigned int)v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && (unsigned int)(v9 + 2147483643) > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v9, 1183130LL);
      }
    }
    v11 = v9 < 0;
    goto LABEL_7;
  }
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1183114LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1183115LL);
  return (unsigned int)v9;
}
