/*
 * XREFs of NtfsReallocateReservedUsaBuffer @ 0x1C0043958
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0005610 (NtfsAcquireReservedBufferThread.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002F2B8 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqD @ 0x1C003E4E8 (WPP_SF_qqD.c)
 *     WPP_SF_DD @ 0x1C003FC4C (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x1C00406BC (WPP_SF_d.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004F6BC (NtfsDeleteReservedBuffer.c)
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
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids,
      a1,
      a2,
      v8);
  }
  v17 = NtfsInitializeReservedBuffer((__int64)v13, v4);
  if ( v17 >= 0 )
  {
    v9 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 5472) + 16LL), 1u);
    v11 = 1;
    while ( !NtfsAcquireReservedBufferThread(*(_QWORD *)(a2 + 5472)) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v10 = 1;
    v5 = *(_QWORD *)(a2 + 5472);
    if ( v4 > *(_DWORD *)(v5 + 144) )
    {
      v15[0] = *(_QWORD *)(v5 + 128);
      v15[1] = *(_QWORD *)(v5 + 136);
      _InterlockedExchange(v16, *(_DWORD *)(v5 + 144));
      *(_QWORD *)(*(_QWORD *)(a2 + 5472) + 128LL) = v13[0];
      *(_QWORD *)(*(_QWORD *)(a2 + 5472) + 136LL) = v13[1];
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a2 + 5472) + 144LL), v14);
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
        (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids,
        v4,
        v7);
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, 804951LL);
  }
  if ( v10 )
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 5472) + 8LL), 0LL);
  if ( v11 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 5472) + 16LL));
  if ( v9 )
    NtfsDeleteReservedBuffer(v13);
  if ( v12 )
    NtfsDeleteReservedBuffer(v15);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids, v17);
  }
  return (unsigned int)v17;
}
