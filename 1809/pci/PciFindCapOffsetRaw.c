/*
 * XREFs of PciFindCapOffsetRaw @ 0x1C0007DB0
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C0006AF0 (PciTryEnableBridgeARIRaw.c)
 *     PciIsDeviceFpbRaw @ 0x1C0006F6C (PciIsDeviceFpbRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C0006F88 (PciFindExtCapOffsetRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007CC0 (PciSriovBusNumbersRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0016780 (PciDisableBridgeARIRaw.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0046580 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007BA0 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int16 a5,
        ULONG_PTR BugCheckParameter3)
{
  unsigned int v8; // esi
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // r15
  unsigned int v11; // edi
  char v13; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(BugCheckParameter3) = 0;
  v8 = 0;
  v9 = (unsigned int)a3;
  v13 = 0;
  v10 = (unsigned int)a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, char *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v13,
         14,
         1) != 1 )
    KeBugCheckEx(0xC0u, v10, v9, 0xEuLL, 1uLL);
  switch ( v13 & 0x7F )
  {
    case 0:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR *, int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v10,
             (unsigned int)v9,
             &BugCheckParameter3,
             52,
             1) == 1 )
        goto LABEL_5;
      goto LABEL_21;
    case 1:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR *, int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v10,
             (unsigned int)v9,
             &BugCheckParameter3,
             52,
             1) == 1 )
      {
LABEL_5:
        v8 = 64;
        break;
      }
LABEL_21:
      KeBugCheckEx(0xC0u, v10, v9, 0x34uLL, 1uLL);
    case 2:
      PciReadConfigRaw(a1, v10, v9, (__int64)&BugCheckParameter3, 0x14u, 1);
      v8 = 72;
      break;
  }
  v11 = BugCheckParameter3;
  if ( (_DWORD)BugCheckParameter3 )
  {
    while ( v11 >= v8 && v11 <= 0xFE && (v11 & 3) == 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v10,
             (unsigned int)v9,
             &a5,
             v11,
             2) != 2 )
        KeBugCheckEx(0xC0u, v10, v9, v11, 1uLL);
      if ( (_BYTE)a5 == a4 )
        return (unsigned int)BugCheckParameter3;
      v11 = HIBYTE(a5);
      LODWORD(BugCheckParameter3) = HIBYTE(a5);
      if ( !HIBYTE(a5) )
        return v11;
    }
    return 0;
  }
  return v11;
}
