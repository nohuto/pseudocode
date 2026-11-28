/*
 * XREFs of PciWriteConfigRaw @ 0x1C0015F30
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C00074EC (PciTryEnableBridgeARIRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007DB0 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C00086E4 (PciSriovBusNumbersRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0015D44 (PciDisableBridgeARIRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C0015E70 (PciWriteBusNumsRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C0015F00 (PciWriteCommandRegisterRaw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 40))(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, a2, a3, BugCheckParameter3, 0LL);
  return result;
}
