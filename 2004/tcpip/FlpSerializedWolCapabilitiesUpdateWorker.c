/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A16F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     FlpEnableWakeupCapabilities @ 0x1C019FB34 (FlpEnableWakeupCapabilities.c)
 *     FlpResetWolPatternEntries @ 0x1C01A1180 (FlpResetWolPatternEntries.c)
 */

void __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  _OWORD *v2; // rdi
  int v4; // eax
  int v5; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]
  char v8; // [rsp+3Ch] [rbp-1Ch]
  __int16 v9; // [rsp+3Dh] [rbp-1Bh]
  char v10; // [rsp+3Fh] [rbp-19h]
  char *v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+60h] [rbp+8h]

  v2 = *(_OWORD **)(a2 + 40);
  v12 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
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
    v5 = v4;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Bu,
      (__int64)&WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
      *((_DWORD *)Context + 234),
      v5);
  }
  LOBYTE(v12) = 8;
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
  {
    v6 = *((_QWORD *)Context + 25);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = Context + 976;
    v7 = v12;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 24LL))(&v6);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
  }
  ExFreePoolWithTag(v2, 0);
  FlpResetWolPatternEntries((KSPIN_LOCK *)Context);
}
