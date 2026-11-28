/*
 * XREFs of NtfsQueryVolumeNumaInfo @ 0x1C021FAA0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeviceIoControl @ 0x1C0101BE4 (NtfsDeviceIoControl.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0256C28 (NtfsTelemetryQueryVolumeNumaInfo.c)
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v8; // rbx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // ecx
  char v13; // [rsp+50h] [rbp-68h]
  int v14; // [rsp+54h] [rbp-64h]
  __int64 v15; // [rsp+58h] [rbp-60h] BYREF
  __int64 v16; // [rsp+60h] [rbp-58h] BYREF
  __int64 v17; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v19; // [rsp+80h] [rbp-38h] BYREF
  __int64 v20; // [rsp+88h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+90h] [rbp-28h]
  __int64 InputBuffer; // [rsp+98h] [rbp-20h] BYREF
  int v23; // [rsp+A0h] [rbp-18h]

  v18[1] = a1;
  v15 = 0LL;
  v18[0] = 0LL;
  v17 = 0LL;
  v13 = 0;
  InputBuffer = 0LL;
  v23 = 0;
  v20 = 0LL;
  v21 = 0;
  v16 = 0LL;
  NtfsTelemetryQueryVolumeNumaInfo();
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v15, &v19, (__int64)v18, (__int64)&v17, 1) == 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221527LL);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1221528LL);
    return v6;
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1221543LL);
    v14 = -1073741789;
    goto LABEL_39;
  }
  v8 = v15;
  v9 = *(_DWORD *)(v15 + 4);
  if ( (v9 & 0x8000021) == 1 )
    goto LABEL_23;
  if ( (v9 & 0x20) == 0 )
  {
    if ( (v9 & 1) == 0 || (v9 & 0x8000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1221566LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v11);
        goto LABEL_22;
      }
      goto LABEL_22;
    }
LABEL_23:
    NtfsAcquireSharedVcb(a1, v15, 1);
    v13 = 1;
    v12 = *(_DWORD *)(v8 + 4);
    if ( (v12 & 0x8000021) == 1 )
      goto LABEL_31;
    if ( (v12 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v10 = 1221589LL;
      goto LABEL_15;
    }
    if ( (v12 & 1) != 0 && (v12 & 0x8000000) == 0 )
    {
LABEL_31:
      InputBuffer = 59LL;
      v14 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(v15 + 224),
              0x2D1400u,
              0,
              &InputBuffer,
              0xCu,
              &v20,
              0xCu,
              (ULONG_PTR *)&v16);
      if ( v14 >= 0 )
      {
        if ( v16 == 12 && v20 == 0xC0000000CLL && v21 <= KeQueryHighestNodeNumber() )
        {
          **(_DWORD **)(a2 + 24) = v21;
          *(_QWORD *)(a2 + 56) = 4LL;
          v14 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227787LL, 1221638LL);
          v14 = -1073739509;
        }
      }
      goto LABEL_39;
    }
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1221596LL;
      goto LABEL_21;
    }
LABEL_22:
    v14 = -1073741202;
    goto LABEL_39;
  }
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1221559LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v10);
  }
LABEL_16:
  v14 = -1073741431;
LABEL_39:
  if ( v13 )
    NtfsReleaseVcb(a1, v15);
  v6 = v14;
  if ( NtfsStatusDebugFlags
    && v14
    && (unsigned int)(v14 - 298) > 1
    && (unsigned int)v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && (unsigned int)(v14 + 2147483643) > 1 )
  {
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 1221665LL);
  }
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v14, v5, v14 >= 0);
  return v6;
}
