/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x1C0044DF4
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0044BC0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007B30 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciReadConfigRaw @ 0x1C0008630 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C0008C9C (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0044ED0 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanIsDeviceOnDebugPath @ 0x1C0044F70 (PciPreScanIsDeviceOnDebugPath.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebp
  char IsDeviceOnDebugPath; // di
  char v7; // r9
  char IsDeviceCritical; // al
  char v10; // [rsp+58h] [rbp+10h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF

  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), (__int64)&v10, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), (__int64)&v11, 0xAu, 1);
  if ( v10 == 6 && !v11 )
    return 3221225488LL;
  v5 = *(_DWORD *)(a2 + 32);
  LOBYTE(v4) = *(_BYTE *)(a2 + 40);
  IsDeviceOnDebugPath = PciPreScanIsDeviceOnDebugPath(a1, v5, *(unsigned int *)(a2 + 36), v4);
  if ( v7 == 1 )
    IsDeviceCritical = *(_BYTE *)(a1 + 136);
  else
    IsDeviceCritical = PciPreScanIsDeviceCritical(*(_QWORD *)(a2 + 24), v5, *(unsigned int *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = IsDeviceOnDebugPath;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( IsDeviceOnDebugPath || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
