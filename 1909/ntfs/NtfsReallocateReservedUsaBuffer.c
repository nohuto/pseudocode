/*
 * XREFs of NtfsReallocateReservedUsaBuffer @ 0x1C0045454
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0014D60 (NtfsAcquireReservedBufferThread.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002E594 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqD @ 0x1C004004C (WPP_SF_qqD.c)
 *     WPP_SF_DD @ 0x1C0041480 (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x1C0041C44 (WPP_SF_d.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004F660 (NtfsDeleteReservedBuffer.c)
 */

__int64 __fastcall NtfsReallocateReservedUsaBuffer(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // esi
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-68h]
  unsigned __int32 v8; // [rsp+28h] [rbp-60h]
  char v9; // [rsp+30h] [rbp-58h]
  char v10; // [rsp+31h] [rbp-57h]
  char v11; // [rsp+32h] [rbp-56h]
  char v12; // [rsp+33h] [rbp-55h]
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-40h]
  __int64 v16; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-30h]
  __int32 v18[10]; // [rsp+60h] [rbp-28h] BYREF
  int v19; // [rsp+A0h] [rbp+18h]

  v4 = *(_DWORD *)(a2 + 356);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  *(_QWORD *)v18 = 0LL;
  v9 = 0;
  v12 = 0;
  v11 = 0;
  v10 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v8 = v4;
    WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&Context.Logger, a1, a2, v8);
  }
  v19 = NtfsInitializeReservedBuffer((__int64)&v13, v4);
  if ( v19 >= 0 )
  {
    v9 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 5488) + 16LL), 1u);
    v11 = 1;
    while ( !NtfsAcquireReservedBufferThread(*(_QWORD *)(a2 + 5488)) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v10 = 1;
    v5 = *(_QWORD *)(a2 + 5488);
    if ( v4 > *(_DWORD *)(v5 + 144) )
    {
      v16 = *(_QWORD *)(v5 + 128);
      v17 = *(_QWORD *)(v5 + 136);
      _InterlockedExchange(v18, *(_DWORD *)(v5 + 144));
      *(_QWORD *)(*(_QWORD *)(a2 + 5488) + 128LL) = v13;
      *(_QWORD *)(*(_QWORD *)(a2 + 5488) + 136LL) = v14;
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a2 + 5488) + 144LL), v15);
      v12 = 1;
      v9 = 0;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(v7) = *(_DWORD *)(v5 + 144);
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&Context.Logger, v4, v7);
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, 805110LL);
  }
  if ( v10 )
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 5488) + 8LL), 0LL);
  if ( v11 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 5488) + 16LL));
  if ( v9 )
    NtfsDeleteReservedBuffer(&v13);
  if ( v12 )
    NtfsDeleteReservedBuffer(&v16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&Context.Logger, v19);
  }
  return (unsigned int)v19;
}
