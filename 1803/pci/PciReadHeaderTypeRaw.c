/*
 * XREFs of PciReadHeaderTypeRaw @ 0x1C0008168
 * Callers:
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciReadHeaderTypeRaw(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int (__fastcall *v3)(__int64, __int64, __int64, char *, int, int); // rax
  __int64 v4; // rcx
  ULONG_PTR v5; // rbx
  ULONG_PTR v6; // rdi
  char v8; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(unsigned int (__fastcall **)(__int64, __int64, __int64, char *, int, int))(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = (unsigned int)a3;
  v6 = (unsigned int)a2;
  v8 = 0;
  if ( v3(v4, a2, a3, &v8, 14, 1) != 1 )
    KeBugCheckEx(0xC0u, v6, v5, 0xEuLL, 1uLL);
  return v8;
}
