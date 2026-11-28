/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x1C0008B58
 * Callers:
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C00079A8 (PciFindExtCapOffsetRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall PciIsDeviceThunderboltRaw(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rdi
  __int64 v6; // r9
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  v4 = (unsigned int)a3;
  v5 = (unsigned int)a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, _DWORD))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v8,
         0) != 2 )
    KeBugCheckEx(0xC0u, v5, v4, 0LL, 1uLL);
  if ( v8 != -32634 && v8 != 5140 )
    return 0;
  LOWORD(v6) = 11;
  return (unsigned int)PciFindExtCapOffsetRaw(
                         a1,
                         (unsigned int)v5,
                         (unsigned int)v4,
                         v6,
                         (unsigned __int8 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))PciFindIntelTbVsecCallback,
                         2) != 0;
}
