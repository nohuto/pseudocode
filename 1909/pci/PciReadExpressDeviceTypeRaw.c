/*
 * XREFs of PciReadExpressDeviceTypeRaw @ 0x1C0008588
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B100 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall PciReadExpressDeviceTypeRaw(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5)
{
  unsigned int v5; // esi
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rdi
  int *result; // rax
  unsigned __int16 v9; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4 + 2;
  v9 = 0;
  v6 = (unsigned int)a3;
  v7 = (unsigned int)a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, unsigned __int16 *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v9,
         a4 + 2,
         2) != 2 )
    KeBugCheckEx(0xC0u, v7, v6, v5, 1uLL);
  result = a5;
  *a5 = (v9 >> 4) & 0xF;
  return result;
}
