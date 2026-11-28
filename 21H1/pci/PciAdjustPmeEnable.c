/*
 * XREFs of PciAdjustPmeEnable @ 0x1C0002D70
 * Callers:
 *     PciPmeInterface_UpdateEnable @ 0x1C0001D70 (PciPmeInterface_UpdateEnable.c)
 *     PciEnablePme @ 0x1C0002D00 (PciEnablePme.c)
 *     PciDisablePme @ 0x1C001B19C (PciDisablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x1C001B290 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C000BCB0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  result = *(unsigned int *)(a1 + 1424);
  if ( (result & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFEFFFuLL);
    }
    result = PciIsDeviceConfigSpaceUnavailable();
    if ( !(_BYTE)result )
    {
      PciReadDeviceConfig(a1, &v7, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
      if ( !a3 )
        v7 = v7 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      return PciWriteDeviceConfig(a1, &v7, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
    }
  }
  return result;
}
