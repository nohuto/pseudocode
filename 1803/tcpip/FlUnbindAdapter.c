/*
 * XREFs of FlUnbindAdapter @ 0x1C0192760
 * Callers:
 *     <none>
 * Callees:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C007E434 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpNdisRequest @ 0x1C0081064 (FlpNdisRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     FlpDisableIsolationConfiguration @ 0x1C018EFA0 (FlpDisableIsolationConfiguration.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0193438 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpCleanupWolPatternEntries @ 0x1C01934CC (FlpCleanupWolPatternEntries.c)
 *     FlpDeleteInterface @ 0x1C0193E34 (FlpDeleteInterface.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlpRemoveInterface @ 0x1C01954A4 (FlpRemoveInterface.c)
 *     FlpSerializedNdisRequest @ 0x1C0195724 (FlpSerializedNdisRequest.c)
 *     FlpTraceWakeStatistics @ 0x1C01965F8 (FlpTraceWakeStatistics.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01968C0 (FlpUninitializePacketProviderInterface.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  volatile signed __int32 *v5; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  NDIS_STATUS v7; // r9d
  __int64 v8; // rax
  int v10; // [rsp+78h] [rbp+10h] BYREF
  int v11; // [rsp+80h] [rbp+18h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x2Cu,
      (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
      *(_DWORD *)(a2 + 936));
  }
  v3 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 148) |= 8u;
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 736LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  if ( *(_BYTE *)(v3 + 760) && *(_DWORD *)(a2 + 1336) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PVOID *)(a2 + 192));
  v4 = *(_QWORD *)(a2 + 192);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 0xFFFFFFFF) == 1 )
  {
    v5 = *(volatile signed __int32 **)(v4 + 40);
    if ( _InterlockedExchangeAdd(v5 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v5);
    v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 32);
    if ( v6 )
      ExFreeCacheAwareRundownProtection(v6);
    ExFreePoolWithTag((PVOID)v4, 0);
  }
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 764)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 768), UserRequest, 0, 0, 0LL);
  FlpCleanupWolPatternEntries(a2);
  if ( *(_DWORD *)(a2 + 816) )
  {
    v10 = *(_DWORD *)(a2 + 816);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v10, 4, 0LL);
    *(_DWORD *)(a2 + 816) = 0;
  }
  if ( *(_DWORD *)(a2 + 820) )
  {
    v11 = *(_DWORD *)(a2 + 820);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v11, 4, 0LL);
    *(_DWORD *)(a2 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v12 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v12, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  FlpTraceWakeStatistics(a2);
  FlpUninitializePacketProviderInterface(a2);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64));
  v7 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1024));
  if ( v7 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 120), UserRequest, 0, 0, 0LL);
    v7 = *(_DWORD *)(a2 + 144);
  }
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        v7);
    }
  }
  else if ( *(_DWORD *)(a2 + 216) == 15 )
  {
    v8 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v8 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v8 + 488))(a2);
  }
  FlpRemoveInterface(v3 + 544, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  return 0LL;
}
