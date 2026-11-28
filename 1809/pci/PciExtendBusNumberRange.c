/*
 * XREFs of PciExtendBusNumberRange @ 0x1C00572CC
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C00478AC (PciPreScanFindAvailableBusNumberRange.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C0057418 (PciUpdateAncestorSubordinateBuses.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 */

void __fastcall PciExtendBusNumberRange(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rdi
  unsigned __int8 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 232LL) + 64LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue, Executive, 0, 0, 0LL);
  *(_DWORD *)(*(_QWORD *)a1 + 248LL) = v4 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)a1 + 244LL) >> 8) << 8);
  *(_BYTE *)(v3 + 1025) = v4;
  PciWriteDeviceConfig(v3, (__int64)&v4, 0x1Au, 1);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue, 0, 0);
  KeLeaveCriticalRegion();
}
