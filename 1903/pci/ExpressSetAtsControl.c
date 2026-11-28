/*
 * XREFs of ExpressSetAtsControl @ 0x1C001DC94
 * Callers:
 *     ExpressDisableAts @ 0x1C001D7D4 (ExpressDisableAts.c)
 *     ExpressEnableSvm @ 0x1C001DA50 (ExpressEnableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetAtsControl(__int64 a1, __int64 a2, char a3)
{
  int v4; // r8d
  __int16 v6; // ax
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 208);
  v8 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v8, v4 + 6, 2u);
  v6 = v8 & 0x7FE0;
  v8 &= 0x7FE0u;
  if ( a3 )
    v8 = v6 | 0x8000;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v8, *(unsigned __int16 *)(a1 + 208) + 6, 2);
  return 0LL;
}
