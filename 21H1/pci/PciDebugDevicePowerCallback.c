/*
 * XREFs of PciDebugDevicePowerCallback @ 0x1C00169B0
 * Callers:
 *     <none>
 * Callees:
 *     PciStallForPowerChange @ 0x1C000612C (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016ED0 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbp
  unsigned int v7; // r8d
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a1;
  v9 = 0LL;
  if ( a1 != 1 && a1 != 4 )
    return 0LL;
  v5 = 0LL;
  if ( (_DWORD)v3 == 1 )
    v5 = 4LL;
  *(_QWORD *)(a2 + 1400) = *(_QWORD *)(a2 + 1400) & 0xFFFFFFFFFFFFFFFBuLL | v5;
  if ( (_DWORD)v3 == 4 && *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1096) != 4 )
    return 0LL;
  if ( !*(_BYTE *)(a2 + 51) )
    return 0LL;
  PciReadDeviceConfig(a2, (unsigned __int8 *)&v9, *(unsigned __int8 *)(a2 + 51), 8u);
  v6 = BYTE4(v9) & 3;
  if ( (_DWORD)v6 + 1 == (_DWORD)v3 )
    return 0LL;
  v7 = *(unsigned __int8 *)(a2 + 51) + 4;
  WORD2(v9) = WORD2(v9) & 0x7FFC | (v3 - 1) & 3;
  PciWriteDeviceConfig(a2, (unsigned __int8 *)&v9 + 4, v7, 2u);
  *(_BYTE *)(a2 + 1284) = 100;
  *(_DWORD *)(a2 + 1108) = PciPowerDelayTable[4 * v6 - 1 + v3];
  PciStallForPowerChange(a2, v3);
  if ( (_DWORD)v3 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
