/*
 * XREFs of ExpressSetAtsControl @ 0x1C0021FE0
 * Callers:
 *     ExpressDisableAts @ 0x1C0021B04 (ExpressDisableAts.c)
 *     ExpressEnableSvm @ 0x1C0021D98 (ExpressEnableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetAtsControl(__int64 a1, __int64 a2, char a3)
{
  int v4; // r8d
  __int16 v6; // ax
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 276);
  v8 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v8, v4 + 6, 2u);
  v6 = v8 & 0x7FE0;
  v8 &= 0x7FE0u;
  if ( a3 )
    v8 = v6 | 0x8000;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v8, *(unsigned __int16 *)(a1 + 276) + 6, 2u);
  return 0LL;
}
