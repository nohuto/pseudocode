/*
 * XREFs of PciGetCurrentDeviceSpeedAndMode @ 0x1C0041B88
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0041450 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x1C0006B58 (PciTranslateHostBridgeToDeviceSpeedAndMode.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 */

__int64 __fastcall PciGetCurrentDeviceSpeedAndMode(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rdx
  unsigned __int8 v5; // al
  int v6; // eax
  _WORD v7[5]; // [rsp+30h] [rbp-38h] BYREF
  _WORD v8[15]; // [rsp+3Ah] [rbp-2Eh] BYREF

  if ( *(_QWORD *)(a1 + 136) )
    return 3221225473LL;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( !v3 )
    return PciTranslateHostBridgeToDeviceSpeedAndMode(a1, *(_DWORD *)(*(_QWORD *)(a1 + 72) + 48LL), a2);
  if ( *(_BYTE *)(v3 + 12) == 2 )
  {
    *a2 = 0;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 50) && (v5 = *(_BYTE *)(v3 + 668)) != 0 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 56LL), *(_DWORD *)(v3 + 8), v8, v5 + 2, 2u);
      v6 = (v8[0] >> 6) & 0xF;
    }
    else
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 56LL), *(_DWORD *)(v3 + 8), v7, 0x1Eu, 2u);
      v6 = (v7[0] >> 5) & 1;
    }
    *a2 = v6;
  }
  return 0LL;
}
