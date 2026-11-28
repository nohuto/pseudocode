/*
 * XREFs of PciDebugDevicePowerCallback @ 0x1C00131B0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciStallForPowerChange @ 0x1C0009830 (PciStallForPowerChange.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v5; // rcx
  unsigned __int8 v6; // al
  __int64 v7; // rbp
  unsigned int v8; // r8d
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a1;
  v10 = 0LL;
  if ( a1 != 1 && a1 != 4 )
    return 0LL;
  v5 = 0LL;
  if ( (_DWORD)v3 == 1 )
    v5 = 4LL;
  *(_QWORD *)(a2 + 1384) = *(_QWORD *)(a2 + 1384) & 0xFFFFFFFFFFFFFFFBuLL | v5;
  if ( (_DWORD)v3 == 4 && *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1080) != 4 )
    return 0LL;
  v6 = *(_BYTE *)(a2 + 51);
  if ( !v6 )
    return 0LL;
  PciReadDeviceConfig(a2, &v10, v6, 8u);
  v7 = BYTE4(v10) & 3;
  if ( (_DWORD)v7 + 1 == (_DWORD)v3 )
    return 0LL;
  v8 = *(unsigned __int8 *)(a2 + 51) + 4;
  WORD2(v10) = WORD2(v10) & 0x7FFC | (v3 - 1) & 3;
  PciWriteDeviceConfig(a2, (__int64)&v10 + 4, v8, 2);
  *(_BYTE *)(a2 + 1268) = 100;
  *(_DWORD *)(a2 + 1092) = PciPowerDelayTable[4 * v7 - 1 + v3];
  PciStallForPowerChange(a2, v3);
  if ( (_DWORD)v3 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
