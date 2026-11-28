/*
 * XREFs of PciAdjustPmeEnable @ 0x1C000185C
 * Callers:
 *     PciPmeInterface_UpdateEnable @ 0x1C00015B0 (PciPmeInterface_UpdateEnable.c)
 *     PciEnablePme @ 0x1C0001DFC (PciEnablePme.c)
 *     PciDisablePme @ 0x1C001659C (PciDisablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x1C0016660 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00012F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

char __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  int v3; // eax
  __int16 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 1344);
  if ( (v3 & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1328), 0xFFFFFFFFFFFFEFFFuLL);
    }
    LOBYTE(v3) = PciIsDeviceConfigSpaceUnavailable(a1);
    if ( !(_BYTE)v3 )
    {
      PciReadDeviceConfig(a1, &v8, (unsigned int)*(unsigned __int8 *)(a1 + 47) + 4, 2LL);
      if ( !a3 )
        v8 = v8 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      LOBYTE(v3) = PciWriteDeviceConfig(a1, &v8, (unsigned int)*(unsigned __int8 *)(a1 + 47) + 4, 2LL);
    }
  }
  return v3;
}
