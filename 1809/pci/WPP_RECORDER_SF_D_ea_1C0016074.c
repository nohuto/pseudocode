/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C0016074
 * Callers:
 *     PciBusGetNextSlotNumber @ 0x1C0004D00 (PciBusGetNextSlotNumber.c)
 *     PciBusDevicePowerNotRequired @ 0x1C0013F80 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0013FE0 (PciBusDevicePowerRequired.c)
 *     PciBus_SendD0Unlocked @ 0x1C00156AC (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C0015744 (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C00158A8 (PciBus_SendWWPassive.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0036DA8 (PciEvaluateDsmMethodForLtr.c)
 *     BusPowerUnregisterPep @ 0x1C00576F8 (BusPowerUnregisterPep.c)
 *     PciVirtualizationConfigureAcs @ 0x1C005F6B8 (PciVirtualizationConfigureAcs.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C005FB9C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_D(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      va,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, va, 4LL, 0LL, v13, v14);
}
