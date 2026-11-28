/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x1C0008158
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B100 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0007EF4 (PciFindExtCapOffsetRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall PciIsDeviceThunderboltRaw(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rdi
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v4 = (unsigned int)a3;
  v5 = (unsigned int)a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, _DWORD))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v7,
         0) != 2 )
    KeBugCheckEx(0xC0u, v5, v4, 0LL, 1uLL);
  return (v7 == -32634 || v7 == 5140)
      && (unsigned int)PciFindExtCapOffsetRaw(
                         a1,
                         (unsigned int)v5,
                         (unsigned int)v4,
                         11LL,
                         (unsigned __int8 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))PciFindIntelTbVsecCallback,
                         2);
}
