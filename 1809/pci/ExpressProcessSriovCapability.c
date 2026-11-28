/*
 * XREFs of ExpressProcessSriovCapability @ 0x1C0059520
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C004AAE4 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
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
  if ( (*(_DWORD *)(v2 + 1336) & 0x400000) != 0 )
  {
    PciReadDeviceConfig(v2, &v9, *(unsigned __int16 *)(a1 + 242) + 8, 2u);
    v3 = *(unsigned __int16 *)(a1 + 242);
    v9 |= 0x10u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v9, v3 + 8, 2);
    v2 = *(_QWORD *)(a1 + 8);
  }
  PciReadDeviceConfig(v2, &v11, *(unsigned __int16 *)(a1 + 242) + 12, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v12, *(unsigned __int16 *)(a1 + 242) + 14, 2u);
  v4 = *(unsigned __int16 *)(a1 + 242) + 16;
  v5 = *(_QWORD *)(a1 + 8);
  v10 = v11;
  PciWriteDeviceConfig(v5, (__int64)&v10, v4, 2);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(unsigned __int16 *)(a1 + 242) + 20;
  *(_WORD *)(a1 + 252) = v10;
  *(_WORD *)(a1 + 248) = v11;
  *(_WORD *)(a1 + 250) = v12;
  PciReadDeviceConfig(v6, (void *)(a1 + 244), v7, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 246), *(unsigned __int16 *)(a1 + 242) + 22, 2u);
  return 0LL;
}
