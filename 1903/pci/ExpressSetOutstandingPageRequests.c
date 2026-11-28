/*
 * XREFs of ExpressSetOutstandingPageRequests @ 0x1C001DD28
 * Callers:
 *     ExpressEnablePri @ 0x1C001D980 (ExpressEnablePri.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetOutstandingPageRequests(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v3, *(unsigned __int16 *)(a1 + 212) + 8, 4u);
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v3, (unsigned int)*(unsigned __int16 *)(a1 + 212) + 12, 4);
}
