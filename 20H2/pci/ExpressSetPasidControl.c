/*
 * XREFs of ExpressSetPasidControl @ 0x1C0023264
 * Callers:
 *     ExpressDisablePasid @ 0x1C0022CD8 (ExpressDisablePasid.c)
 *     ExpressEnableSvm @ 0x1C0022F28 (ExpressEnableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetPasidControl(__int64 a1, char a2, __int64 a3, char a4)
{
  int v4; // r8d
  __int16 v7; // ax
  __int16 v9; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(v9) = a4;
  v4 = *(unsigned __int16 *)(a1 + 278);
  v9 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, v4 + 6, 2u);
  v7 = v9 & 0xFFF8;
  v9 &= 0xFFF8u;
  if ( a2 )
    v9 = v7 | 1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, *(unsigned __int16 *)(a1 + 278) + 6, 2u);
  return 0LL;
}
