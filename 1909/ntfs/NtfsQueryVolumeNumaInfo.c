/*
 * XREFs of NtfsQueryVolumeNumaInfo @ 0x1C01FA488
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C022AE64 (NtfsTelemetryQueryVolumeNumaInfo.c)
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // rbx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // ecx
  char v12; // [rsp+50h] [rbp-68h]
  int v13; // [rsp+54h] [rbp-64h]
  __int64 v14; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR v15; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v16[8]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v18; // [rsp+78h] [rbp-40h] BYREF
  __int64 v19; // [rsp+80h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+88h] [rbp-30h]
  __int64 v21; // [rsp+90h] [rbp-28h] BYREF
  int v22; // [rsp+98h] [rbp-20h]

  v12 = 0;
  v21 = 0LL;
  v22 = 0;
  v19 = 0LL;
  v20 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v14, &v18, (__int64)v17, (__int64)v16, 1) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221220LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1221221LL);
    return v5;
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1221236LL);
    v13 = -1073741789;
    goto LABEL_39;
  }
  v7 = v14;
  v8 = *(_DWORD *)(v14 + 4);
  if ( (v8 & 0x8000021) == 1 )
    goto LABEL_23;
  if ( (v8 & 0x20) == 0 )
  {
    if ( (v8 & 1) == 0 || (v8 & 0x8000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1221259LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v10);
        goto LABEL_22;
      }
      goto LABEL_22;
    }
LABEL_23:
    NtfsAcquireSharedVcb(a1, v14, 1);
    v12 = 1;
    v11 = *(_DWORD *)(v7 + 4);
    if ( (v11 & 0x8000021) == 1 )
      goto LABEL_31;
    if ( (v11 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v9 = 1221282LL;
      goto LABEL_15;
    }
    if ( (v11 & 1) != 0 && (v11 & 0x8000000) == 0 )
    {
LABEL_31:
      v21 = 59LL;
      v13 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v14 + 224), 0x2D1400u, 0, &v21, 0xCu, &v19, 0xCu, &v15);
      if ( v13 >= 0 )
      {
        if ( v15 == 12 && v19 == 0xC0000000CLL && v20 <= KeQueryHighestNodeNumber() )
        {
          **(_DWORD **)(a2 + 24) = v20;
          *(_QWORD *)(a2 + 56) = 4LL;
          v13 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227787LL, 1221331LL);
          v13 = -1073739509;
        }
      }
      goto LABEL_39;
    }
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1221289LL;
      goto LABEL_21;
    }
LABEL_22:
    v13 = -1073741202;
    goto LABEL_39;
  }
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1221252LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v9);
  }
LABEL_16:
  v13 = -1073741431;
LABEL_39:
  if ( v12 )
    ExReleaseResourceLite((PERESOURCE)(v14 + 2160));
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1221358LL);
  v5 = v13;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v13, a2 != 0, v13 >= 0);
  return v5;
}
