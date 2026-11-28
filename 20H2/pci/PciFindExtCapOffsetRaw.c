/*
 * XREFs of PciFindExtCapOffsetRaw @ 0x1C000D6E4
 * Callers:
 *     PciIsDeviceThunderboltRaw @ 0x1C000D4E0 (PciIsDeviceThunderboltRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000DCF0 (PciTryEnableBridgeARIRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C001B8FC (PciReadNextARIFunctionRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C00070A0 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  unsigned int v10; // edi
  KIRQL v12; // [rsp+20h] [rbp-18h]
  unsigned int v13; // [rsp+28h] [rbp-10h]

  a6 = 0;
  if ( !(unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 16, v12, v13) )
    return 0LL;
  v10 = 256;
  while ( v10 - 256 <= 0xEFC )
  {
    if ( (v10 & 3) != 0 )
      break;
    PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&a6, v10, 4);
    if ( (_WORD)a6 == 0xFFFF )
      break;
    if ( (_WORD)a6 != a4 || a5 && !a5(a1, a2, a3, v10, 0LL) )
    {
      v10 = HIWORD(a6) >> 4;
      if ( v10 )
        continue;
    }
    return v10;
  }
  return 0;
}
