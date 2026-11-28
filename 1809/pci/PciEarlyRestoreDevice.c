/*
 * XREFs of PciEarlyRestoreDevice @ 0x1C001318C
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C0013058 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C0013330 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciStallForPowerChange @ 0x1C00030A0 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0013294 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciEarlyRestoreDevice(__int64 a1, char a2, char a3)
{
  unsigned __int8 v3; // al
  unsigned int v4; // ebx
  char v8; // si
  unsigned int v9; // r8d
  __int64 v10; // rax
  char v12; // [rsp+40h] [rbp+8h] BYREF
  __int16 v13; // [rsp+44h] [rbp+Ch] BYREF

  v3 = *(_BYTE *)(a1 + 47);
  v4 = 0;
  v8 = 0;
  if ( v3 )
  {
    PciReadDeviceConfig(a1, &v12, v3, 8u);
    if ( (v13 & 3) != 0 || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
    {
      v8 = 1;
      if ( ((a2 & 1) == 0 || (*(_BYTE *)(a1 + 1336) & 4) == 0)
        && ((a2 & 2) == 0 || !*(_DWORD *)(a1 + 16))
        && ((a2 & 4) == 0 || !*(_DWORD *)(a1 + 20)) )
      {
        return 0LL;
      }
      v9 = *(unsigned __int8 *)(a1 + 47) + 4;
      v13 &= 0xFFFCu;
      PciWriteDeviceConfig(a1, (__int64)&v13, v9, 2);
      v10 = *(int *)(a1 + 1032);
      *(_BYTE *)(a1 + 1220) = 100;
      *(_DWORD *)(a1 + 1044) = PciPowerDelayTable[4 * v10 - 4];
      PciStallForPowerChange(a1, 1);
    }
  }
  if ( (*(_BYTE *)(a1 + 1352) & 0x40) == 0 && (v8 || a3) )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a1);
  return v4;
}
