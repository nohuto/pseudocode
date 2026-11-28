/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C0195AF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0080544 (FlpSerializedWolPatternRequestUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpEnableWakeupCapabilities @ 0x1C01942C0 (FlpEnableWakeupCapabilities.c)
 */

void __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  _OWORD *v2; // rdi
  int v4; // eax
  char *v5; // rdi
  int v6; // [rsp+20h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  int v8; // [rsp+38h] [rbp-28h]
  char v9; // [rsp+3Ch] [rbp-24h]
  __int16 v10; // [rsp+3Dh] [rbp-23h]
  char v11; // [rsp+3Fh] [rbp-21h]
  char *v12; // [rsp+40h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+80h] [rbp+20h]

  v2 = *(_OWORD **)(a2 + 40);
  v14 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x36u,
      (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
      *((_DWORD *)Context + 234));
  }
  *((_OWORD *)Context + 44) = *v2;
  *((_OWORD *)Context + 45) = v2[1];
  *((_OWORD *)Context + 46) = v2[2];
  *((_QWORD *)Context + 94) = *((_QWORD *)v2 + 6);
  *((_DWORD *)Context + 190) = *((_DWORD *)v2 + 14);
  v4 = FlpEnableWakeupCapabilities((__int64)Context);
  if ( v4 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    v6 = v4;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x37u,
      (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
      *((_DWORD *)Context + 234),
      v6);
  }
  LOBYTE(v14) = 8;
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
  {
    v7 = *((_QWORD *)Context + 25);
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = Context + 976;
    v8 = v14;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 24LL))(&v7);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
  }
  ExFreePoolWithTag(v2, 0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v5 = (char *)*((_QWORD *)Context + 99);
  while ( v5 != Context + 792 )
  {
    v5 = *(char **)v5;
    FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
