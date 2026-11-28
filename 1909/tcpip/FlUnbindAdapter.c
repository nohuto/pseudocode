/*
 * XREFs of FlUnbindAdapter @ 0x1C01AF810
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C008C4C4 (FlpNdisRequest.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C0090ADC (FlpFlushQueuedPmRemoveOids.c)
 *     PktMonClientComponentUnregister @ 0x1C00AC9AC (PktMonClientComponentUnregister.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C01AFB04 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpCleanupWolPatternEntries @ 0x1C01AFB98 (FlpCleanupWolPatternEntries.c)
 *     FlpDeleteInterface @ 0x1C01AFF74 (FlpDeleteInterface.c)
 *     FlpDestroyClientInterface @ 0x1C01B0090 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01B00E4 (FlpDestroyInterface.c)
 *     FlpRemoveInterface @ 0x1C01B0DBC (FlpRemoveInterface.c)
 *     FlpSerializedNdisRequest @ 0x1C01B0EE4 (FlpSerializedNdisRequest.c)
 *     FlpTraceWakeStatistics @ 0x1C01B17E0 (FlpTraceWakeStatistics.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01B1AB8 (FlpUninitializePacketProviderInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B34D4 (FlpDisableIsolationConfiguration.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  volatile signed __int32 *v4; // rcx
  NDIS_STATUS v5; // r9d
  __int64 v6; // rax
  int v8; // [rsp+68h] [rbp+10h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(_DWORD *)(a2 + 936));
  }
  v3 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 148) |= 8u;
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 648LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  PktMonClientComponentUnregister((_QWORD *)(a2 + 1368));
  if ( *(_BYTE *)(v3 + 672) && *(_DWORD *)(a2 + 1364) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PVOID *)(a2 + 192));
  v4 = *(volatile signed __int32 **)(a2 + 192);
  if ( _InterlockedExchangeAdd(v4 + 6, 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface((PVOID)v4);
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 764)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 768), UserRequest, 0, 0, 0LL);
  FlpCleanupWolPatternEntries(a2);
  if ( *(_DWORD *)(a2 + 816) )
  {
    v8 = *(_DWORD *)(a2 + 816);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v8, 4, 0LL);
    *(_DWORD *)(a2 + 816) = 0;
  }
  if ( *(_DWORD *)(a2 + 820) )
  {
    v9 = *(_DWORD *)(a2 + 820);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v9, 4, 0LL);
    *(_DWORD *)(a2 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v10 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v10, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  FlpTraceWakeStatistics(a2);
  FlpUninitializePacketProviderInterface(a2);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64));
  v5 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1024));
  if ( v5 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 120), UserRequest, 0, 0, 0LL);
    v5 = *(_DWORD *)(a2 + 144);
  }
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
        v5);
    }
  }
  else if ( *(_DWORD *)(a2 + 216) == 15 )
  {
    v6 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v6 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v6 + 400))(a2);
  }
  FlpRemoveInterface(v3 + 456, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  return 0LL;
}
