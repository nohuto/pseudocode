/*
 * XREFs of PciGetSaveRestoreData @ 0x1C000A030
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0009F6C (PciUpdateSaveRestoreData.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

unsigned __int8 __fastcall PciGetSaveRestoreData(__int64 a1, __int64 a2)
{
  char v4; // al
  unsigned __int8 result; // al
  bool v6; // cf

  *(_QWORD *)a2 = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a2,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a2 + 2,
         12,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0xCuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a2 + 3,
         13,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0xDuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a2 + 4,
         60,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0x3CuLL, 1uLL);
  v4 = *(_BYTE *)(a1 + 48);
  v6 = v4 == 1;
  result = v4 - 1;
  if ( v6 || result == 1 )
  {
    PciReadDeviceConfig(a1, (void *)(a2 + 8), 0x19u, 1u);
    PciReadDeviceConfig(a1, (void *)(a2 + 9), 0x1Au, 1u);
    return (unsigned __int8)PciReadDeviceConfig(a1, (void *)(a2 + 6), 0x3Eu, 2u);
  }
  return result;
}
