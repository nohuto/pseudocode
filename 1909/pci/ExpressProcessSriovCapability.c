/*
 * XREFs of ExpressProcessSriovCapability @ 0x1C005B0B8
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C004EA74 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressProcessSriovCapability(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // r8d
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int16 v9; // [rsp+50h] [rbp+28h] BYREF
  __int16 v10; // [rsp+58h] [rbp+30h] BYREF
  __int16 v11; // [rsp+60h] [rbp+38h] BYREF
  __int16 v12; // [rsp+68h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  if ( (*(_DWORD *)(v2 + 1384) & 0x400000) != 0 )
  {
    PciReadDeviceConfig(v2, &v9, *(unsigned __int16 *)(a1 + 250) + 8, 2u);
    v3 = *(unsigned __int16 *)(a1 + 250);
    v9 |= 0x10u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v9, v3 + 8, 2);
    v2 = *(_QWORD *)(a1 + 8);
  }
  PciReadDeviceConfig(v2, &v11, *(unsigned __int16 *)(a1 + 250) + 12, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v12, *(unsigned __int16 *)(a1 + 250) + 14, 2u);
  v4 = *(unsigned __int16 *)(a1 + 250) + 16;
  v5 = *(_QWORD *)(a1 + 8);
  v10 = v11;
  PciWriteDeviceConfig(v5, (__int64)&v10, v4, 2);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(unsigned __int16 *)(a1 + 250) + 20;
  *(_WORD *)(a1 + 260) = v10;
  *(_WORD *)(a1 + 256) = v11;
  *(_WORD *)(a1 + 258) = v12;
  PciReadDeviceConfig(v6, (void *)(a1 + 252), v7, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 254), *(unsigned __int16 *)(a1 + 250) + 22, 2u);
  return 0LL;
}
