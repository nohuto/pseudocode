/*
 * XREFs of PciIsDeviceHotplugCapableRaw @ 0x1C00080E4
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0046580 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007BA0 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciIsDeviceHotplugCapableRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v6; // rsi
  unsigned int v8; // r14d
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF
  __int16 v11; // [rsp+88h] [rbp+20h] BYREF

  v4 = a3;
  v6 = a2;
  if ( !a4 )
    return 0;
  v8 = a4 + 2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v11,
         a4 + 2,
         2) != 2 )
    KeBugCheckEx(0xC0u, v6, v4, v8, 1uLL);
  if ( ((((unsigned __int8)v11 >> 4) - 4) & 0xFFFD) == 0
    && (v11 & 0x100) != 0
    && (PciReadConfigRaw(a1, v6, v4, (__int64)v10, a4 + 20, 4), (v10[0] & 0x40) != 0) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
