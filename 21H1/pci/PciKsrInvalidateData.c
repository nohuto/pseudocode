/*
 * XREFs of PciKsrInvalidateData @ 0x1C00241C8
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040030 (PciDeviceStartWorker.c)
 * Callees:
 *     PciKsrIsSameDevice @ 0x1C0024224 (PciKsrIsSameDevice.c)
 */

void __fastcall PciKsrInvalidateData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // r9d
  __int64 v5; // r10
  int v6; // r11d

  v3 = 0LL;
  if ( PciKsrDataCount )
  {
    while ( !(unsigned __int8)PciKsrIsSameDevice(a1, PciKsrData + 736LL * (unsigned int)v3, a3, v3) )
    {
      v3 = (unsigned int)(v6 + v4);
      if ( (unsigned int)v3 >= PciKsrDataCount )
        return;
    }
    *(_WORD *)(736 * v5 + PciKsrData + 10) |= v6;
  }
}
