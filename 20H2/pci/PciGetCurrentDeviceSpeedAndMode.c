/*
 * XREFs of PciGetCurrentDeviceSpeedAndMode @ 0x1C004B760
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C004AE90 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A5B0 (PciReadSlotConfig.c)
 *     PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x1C000D40C (PciTranslateHostBridgeToDeviceSpeedAndMode.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 */

__int64 __fastcall PciGetCurrentDeviceSpeedAndMode(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rdx
  int v5; // eax
  int v6; // eax
  _WORD v7[20]; // [rsp+30h] [rbp-38h] BYREF

  v7[0] = 0;
  memset(&v7[4], 0, 32);
  if ( *(_QWORD *)(a1 + 200) )
    return 3221225473LL;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  if ( !v3 )
    return PciTranslateHostBridgeToDeviceSpeedAndMode(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 48LL), a2);
  if ( *(_BYTE *)(v3 + 12) == 2 )
  {
    *a2 = 0;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 54) && (v5 = *(unsigned __int8 *)(v3 + 924), (_BYTE)v5) )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 104LL), *(_DWORD *)(v3 + 8), (unsigned __int8 *)&v7[5], v5 + 2, 2u);
      v6 = (v7[5] >> 6) & 0xF;
    }
    else
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 104LL), *(_DWORD *)(v3 + 8), (unsigned __int8 *)v7, 0x1Eu, 2u);
      v6 = (v7[0] >> 5) & 1;
    }
    *a2 = v6;
  }
  return 0LL;
}
