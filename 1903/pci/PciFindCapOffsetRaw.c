/*
 * XREFs of PciFindCapOffsetRaw @ 0x1C0007FD0
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C0006F6C (PciTryEnableBridgeARIRaw.c)
 *     PciIsDeviceFpbRaw @ 0x1C0007ED8 (PciIsDeviceFpbRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C0007EF4 (PciFindExtCapOffsetRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0016AA4 (PciDisableBridgeARIRaw.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B110 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007C10 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int16 a5,
        ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v8; // rbx
  unsigned int v9; // esi
  ULONG_PTR v10; // r15
  char v11; // al
  unsigned int v12; // edi
  char v14; // [rsp+70h] [rbp+8h] BYREF

  a5 = 0;
  LODWORD(BugCheckParameter3) = 0;
  v8 = (unsigned int)a3;
  v9 = 0;
  v10 = (unsigned int)a2;
  v14 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, char *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v14,
         14,
         1) != 1 )
    KeBugCheckEx(0xC0u, v10, v8, 0xEuLL, 1uLL);
  v11 = v14 & 0x7F;
  if ( (v14 & 0x7F) == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR *, int, int))(a1 + 32))(
           *(_QWORD *)(a1 + 8),
           (unsigned int)v10,
           (unsigned int)v8,
           &BugCheckParameter3,
           52,
           1) != 1 )
      KeBugCheckEx(0xC0u, v10, v8, 0x34uLL, 1uLL);
    goto LABEL_4;
  }
  if ( !v11 )
  {
    PciReadConfigRaw(a1, v10, v8, (__int64)&BugCheckParameter3, 0x34u, 1);
LABEL_4:
    v9 = 64;
    goto LABEL_5;
  }
  if ( v11 == 2 )
  {
    PciReadConfigRaw(a1, v10, v8, (__int64)&BugCheckParameter3, 0x14u, 1);
    v9 = 72;
  }
LABEL_5:
  v12 = BugCheckParameter3;
  if ( (_DWORD)BugCheckParameter3 )
  {
    while ( v12 >= v9 && v12 <= 0xFE && (v12 & 3) == 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v10,
             (unsigned int)v8,
             &a5,
             v12,
             2) != 2 )
        KeBugCheckEx(0xC0u, v10, v8, v12, 1uLL);
      if ( (_BYTE)a5 == a4 )
        return (unsigned int)BugCheckParameter3;
      v12 = HIBYTE(a5);
      LODWORD(BugCheckParameter3) = HIBYTE(a5);
      if ( !HIBYTE(a5) )
        return v12;
    }
    return 0;
  }
  return v12;
}
