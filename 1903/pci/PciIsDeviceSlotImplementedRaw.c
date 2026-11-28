/*
 * XREFs of PciIsDeviceSlotImplementedRaw @ 0x1C00082D8
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B110 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rdi
  unsigned int v6; // esi
  __int16 v8; // [rsp+68h] [rbp+20h] BYREF

  v4 = a3;
  v5 = a2;
  v8 = 0;
  if ( !a4 )
    return 0;
  v6 = a4 + 2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v8,
         a4 + 2,
         2) != 2 )
    KeBugCheckEx(0xC0u, v5, v4, v6, 1uLL);
  return ((((unsigned __int8)v8 >> 4) - 4) & 0xFFFD) == 0 && (v8 & 0x100) != 0;
}
