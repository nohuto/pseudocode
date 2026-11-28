/*
 * XREFs of NtfsReallocateReservedUsaBuffer @ 0x1C003FADC
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0005624 (NtfsAcquireReservedBufferThread.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002B890 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_DD @ 0x1C003BD18 (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x1C003C840 (WPP_SF_d.c)
 *     WPP_SF_qxD @ 0x1C003D1E4 (WPP_SF_qxD.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004B6CC (NtfsDeleteReservedBuffer.c)
 */

__int64 __fastcall NtfsReallocateReservedUsaBuffer(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // esi
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-68h]
  int v8; // [rsp+28h] [rbp-60h]
  char v9; // [rsp+30h] [rbp-58h]
  char v10; // [rsp+31h] [rbp-57h]
  char v11; // [rsp+32h] [rbp-56h]
  char v12; // [rsp+33h] [rbp-55h]
  _QWORD v13[2]; // [rsp+38h] [rbp-50h] BYREF
  __int32 v14; // [rsp+48h] [rbp-40h]
  _QWORD v15[2]; // [rsp+50h] [rbp-38h] BYREF
  __int32 v16[10]; // [rsp+60h] [rbp-28h] BYREF
  int v17; // [rsp+A0h] [rbp+18h]

  v4 = *(_DWORD *)(a2 + 348);
  v9 = 0;
  v12 = 0;
  v11 = 0;
  v10 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v8 = *(_DWORD *)(a2 + 348);
    WPP_SF_qxD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids,
      a1,
      a2,
      v8);
  }
  v17 = NtfsInitializeReservedBuffer((__int64)v13, v4);
  if ( v17 >= 0 )
  {
    v9 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 5192) + 16LL), 1u);
    v11 = 1;
    while ( !NtfsAcquireReservedBufferThread(*(_QWORD *)(a2 + 5192)) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v10 = 1;
    v5 = *(_QWORD *)(a2 + 5192);
    if ( v4 > *(_DWORD *)(v5 + 144) )
    {
      v15[0] = *(_QWORD *)(v5 + 128);
      v15[1] = *(_QWORD *)(v5 + 136);
      _InterlockedExchange(v16, *(_DWORD *)(v5 + 144));
      *(_QWORD *)(*(_QWORD *)(a2 + 5192) + 128LL) = v13[0];
      *(_QWORD *)(*(_QWORD *)(a2 + 5192) + 136LL) = v13[1];
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a2 + 5192) + 144LL), v14);
      v12 = 1;
      v9 = 0;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v7) = *(_DWORD *)(v5 + 144);
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids,
        v4,
        v7);
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, 804854LL);
  }
  if ( v10 )
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 5192) + 8LL), 0LL);
  if ( v11 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 5192) + 16LL));
  if ( v9 )
    NtfsDeleteReservedBuffer(v13);
  if ( v12 )
    NtfsDeleteReservedBuffer(v15);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids, v17);
  }
  return (unsigned int)v17;
}
