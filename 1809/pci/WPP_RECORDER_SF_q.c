/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00062DC
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0001DC8 (PciBus_WakeStateM.c)
 *     PciDevice_SetPower @ 0x1C0002400 (PciDevice_SetPower.c)
 *     PciBus_CancelWWPassive @ 0x1C001431C (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C00158A8 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016D30 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciBuildRequirementsList @ 0x1C003F640 (PciBuildRequirementsList.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_q(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
      8LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, va, 8LL, 0LL, v13, v14);
}
