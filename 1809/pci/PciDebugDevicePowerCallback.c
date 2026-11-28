/*
 * XREFs of PciDebugDevicePowerCallback @ 0x1C0012F20
 * Callers:
 *     <none>
 * Callees:
 *     PciStallForPowerChange @ 0x1C00030A0 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0013294 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v5; // rdx
  unsigned __int8 v6; // al
  __int64 v7; // rbp
  unsigned int v8; // r8d
  char v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch] BYREF

  v2 = 0;
  v3 = a1;
  if ( a1 != 1 && a1 != 4 )
    return 0LL;
  v5 = 0LL;
  if ( a1 == 1 )
    v5 = 4LL;
  *(_QWORD *)(a2 + 1336) = *(_QWORD *)(a2 + 1336) & 0xFFFFFFFFFFFFFFFBuLL | v5;
  if ( a1 == 4 && *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1032) != 4 )
    return 0LL;
  v6 = *(_BYTE *)(a2 + 47);
  if ( !v6 )
    return 0LL;
  PciReadDeviceConfig(a2, &v10, v6, 8u);
  v7 = v11 & 3;
  if ( (_DWORD)v7 + 1 == (_DWORD)v3 )
    return 0LL;
  v8 = *(unsigned __int8 *)(a2 + 47) + 4;
  LOWORD(v11) = v11 & 0x7FFC | (v3 - 1) & 3;
  PciWriteDeviceConfig(a2, (__int64)&v11, v8, 2);
  *(_BYTE *)(a2 + 1220) = 100;
  *(_DWORD *)(a2 + 1044) = PciPowerDelayTable[4 * v7 - 1 + v3];
  PciStallForPowerChange(a2, v3);
  if ( (_DWORD)v3 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
