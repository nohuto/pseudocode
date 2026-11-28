/*
 * XREFs of PciPreScanDisconnectDevice @ 0x1C0005F38
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C290 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDdDd @ 0x1C0006048 (WPP_RECORDER_SF_DDDdDd.c)
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C000EBC0 (PciWriteConfigRaw.c)
 */

char __fastcall PciPreScanDisconnectDevice(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        _WORD *a6,
        __int64 a7)
{
  _WORD *v7; // r14
  __int16 v12; // ax
  int v13; // r9d
  _UNKNOWN **v14; // rax
  __int16 v16; // [rsp+88h] [rbp+10h] BYREF

  v7 = a6;
  PciReadConfigRaw(a1, a3, a4, a6, 4, 2);
  v12 = *v7 & 0xFBF8 | 0x400;
  if ( a2 )
    v12 = *v7 & 0xFBFC | 0x400;
  v16 = v12;
  PciWriteConfigRaw(a1, a3, a4, &v16);
  v14 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      LOBYTE(v14) = WPP_RECORDER_SF_DDDdDd(
                      a7,
                      a5,
                      (unsigned __int8)a4 >> 5,
                      v13,
                      4,
                      a3,
                      a4 & 0x1F,
                      (unsigned __int8)a4 >> 5,
                      a5,
                      *v7,
                      a2);
  }
  return (char)v14;
}
