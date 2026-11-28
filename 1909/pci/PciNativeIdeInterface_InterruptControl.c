/*
 * XREFs of PciNativeIdeInterface_InterruptControl @ 0x1C001D250
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNativeIdeInterface_InterruptControl(__int64 a1, char a2)
{
  __int16 v4; // ax
  __int16 v5; // cx
  __int16 v6; // ax
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x80uLL);
  PciReadDeviceConfig(a1, &v8, 4u, 2u);
  v4 = *(_WORD *)(a1 + 62);
  if ( a2 )
  {
    v5 = v8 | 1;
    v6 = v4 | 1;
  }
  else
  {
    v5 = v8 & 0xFFFE;
    v6 = v4 & 0xFFFE;
  }
  *(_WORD *)(a1 + 62) = v6;
  v8 = v5;
  return PciWriteDeviceConfig(a1, (__int64)&v8, 4u, 2);
}
