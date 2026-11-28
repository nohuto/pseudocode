/*
 * XREFs of ExpressSetPriControl @ 0x1C0022168
 * Callers:
 *     ExpressDisablePri @ 0x1C0021B8C (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C0021CB4 (ExpressEnablePri.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetPriControl(__int64 a1, char a2, char a3)
{
  int v4; // r8d
  __int16 v7; // ax
  __int16 v9; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 280);
  v9 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, v4 + 4, 2u);
  v7 = v9 & 0xFFFC;
  v9 &= 0xFFFCu;
  if ( a2 )
  {
    v7 |= 1u;
    v9 = v7;
  }
  if ( a3 )
    v9 = v7 | 2;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, *(unsigned __int16 *)(a1 + 280) + 4, 2u);
  return 0LL;
}
