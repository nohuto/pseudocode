/*
 * XREFs of PciAdjustPmeEnable @ 0x1C0008EFC
 * Callers:
 *     PciPmeInterface_UpdateEnable @ 0x1C0008900 (PciPmeInterface_UpdateEnable.c)
 *     PciEnablePme @ 0x1C0008E8C (PciEnablePme.c)
 *     PciDisablePme @ 0x1C00175E8 (PciDisablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x1C00176E0 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00013F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

char __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  int v5; // eax
  __int16 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v5 = *(_DWORD *)(a1 + 1408);
  if ( (v5 & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1384), 0xFFFFFFFFFFFFEFFFuLL);
    }
    LOBYTE(v5) = PciIsDeviceConfigSpaceUnavailable(a1);
    if ( !(_BYTE)v5 )
    {
      PciReadDeviceConfig(a1, &v8, *(unsigned __int8 *)(a1 + 51) + 4, 2u);
      if ( !a3 )
        v8 = v8 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      LOBYTE(v5) = PciWriteDeviceConfig(a1, (__int64)&v8, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2);
    }
  }
  return v5;
}
