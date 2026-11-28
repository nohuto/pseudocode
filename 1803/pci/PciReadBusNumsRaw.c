/*
 * XREFs of PciReadBusNumsRaw @ 0x1C0008AA0
 * Callers:
 *     PciIsUnconfiguredBridge @ 0x1C0008A54 (PciIsUnconfiguredBridge.c)
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C00452C0 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadBusNumsRaw(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  ULONG_PTR v7; // rbx
  ULONG_PTR v8; // rsi
  __int64 result; // rax

  v7 = a3;
  v8 = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 8)) != 1 )
    KeBugCheckEx(0xC0u, v8, v7, 0x18uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v8,
         (unsigned int)v7,
         a5,
         25,
         1) != 1 )
    KeBugCheckEx(0xC0u, v8, v7, 0x19uLL, 1uLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v8,
             (unsigned int)v7,
             a6,
             26,
             1);
  if ( (_DWORD)result != 1 )
    KeBugCheckEx(0xC0u, v8, v7, 0x1AuLL, 1uLL);
  return result;
}
