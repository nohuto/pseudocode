/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x1C0006F6C
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C004A820 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007C10 (PciReadConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C0007EF4 (PciFindExtCapOffsetRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0007FD0 (PciFindCapOffsetRaw.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciWriteConfigRaw @ 0x1C0016CB0 (PciWriteConfigRaw.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  __int64 v10; // r9
  int CapOffsetRaw; // eax
  int v13; // r14d
  int v14; // r14d
  _WORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+34h] [rbp-3Ch] BYREF
  _DWORD v17[10]; // [rsp+38h] [rbp-38h] BYREF

  v16 = 0;
  v15[0] = 0;
  memset(v17, 0, 0x24uLL);
  *a6 = 0;
  (*(void (__fastcall **)(_QWORD, _DWORD *))(a1 + 64))(*(_QWORD *)(a1 + 8), v17);
  if ( !v17[8] )
    return 0;
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14LL, 0LL) )
    return 0;
  LOBYTE(v10) = 16;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, v10);
  v13 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, &v16, CapOffsetRaw + 36, 4);
  if ( (v16 & 0x20) == 0 )
    return 0;
  v14 = v13 + 40;
  PciReadConfigRaw(a1, a4, a5, v15, v14, 2);
  if ( (v15[0] & 0x20) == 0 )
  {
    v15[0] |= 0x20u;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _WORD *, int, int))PciWriteConfigRaw)(a1, a4, a5, v15, v14, 2);
    *a6 = 1;
  }
  return 1;
}
