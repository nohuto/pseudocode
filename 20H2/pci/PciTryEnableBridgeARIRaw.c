/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x1C000DCF0
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C0044EE0 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C00070A0 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C000D6E4 (PciFindExtCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x1C000EBC0 (PciWriteConfigRaw.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  void (__fastcall *v7)(__int64, _OWORD *); // rax
  __int64 v9; // rcx
  int CapOffsetRaw; // eax
  int v14; // r14d
  KIRQL v15; // [rsp+20h] [rbp-50h]
  int v16; // [rsp+28h] [rbp-48h]
  unsigned int v17; // [rsp+28h] [rbp-48h]
  unsigned __int8 v18[4]; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+34h] [rbp-3Ch] BYREF
  _OWORD v20[2]; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+58h] [rbp-18h]

  v19 = 0;
  v21 = 0;
  *(_WORD *)v18 = 0;
  *a6 = 0;
  v7 = *(void (__fastcall **)(__int64, _OWORD *))(a1 + 64);
  v9 = *(_QWORD *)(a1 + 8);
  memset(v20, 0, sizeof(v20));
  v7(v9, v20);
  if ( !v21 )
    return 0;
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL, v16) )
    return 0;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, 16, v15, v17);
  v14 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, (unsigned __int8 *)&v19, CapOffsetRaw + 36, 4);
  if ( (v19 & 0x20) == 0 )
    return 0;
  PciReadConfigRaw(a1, a4, a5, v18, v14 + 40, 2);
  if ( (v18[0] & 0x20) == 0 )
  {
    *(_WORD *)v18 |= 0x20u;
    PciWriteConfigRaw(a1, a4, a5, v18);
    *a6 = 1;
  }
  return 1;
}
