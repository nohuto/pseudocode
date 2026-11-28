/*
 * XREFs of ExpressSetOutstandingPageRequests @ 0x1C0022078
 * Callers:
 *     ExpressEnablePri @ 0x1C0021CB4 (ExpressEnablePri.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetOutstandingPageRequests(__int64 a1)
{
  int v1; // r8d
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 280);
  v4 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v4, v1 + 8, 4u);
  return PciWriteDeviceConfig(
           *(_QWORD *)(a1 + 8),
           (unsigned __int8 *)&v4,
           (unsigned int)*(unsigned __int16 *)(a1 + 280) + 12,
           4u);
}
