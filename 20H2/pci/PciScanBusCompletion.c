/*
 * XREFs of PciScanBusCompletion @ 0x1C0044010
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0043740 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0042BE0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciGetSavedSlotInformation @ 0x1C004939C (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x1C00610D4 (PciSaveSlotInformation.c)
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  int v2; // r9d
  __int64 i; // rbx
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  int v6; // eax
  int v8; // r9d
  _BYTE v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v10[12]; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v11[288]; // [rsp+40h] [rbp-C0h] BYREF

  *(_WORD *)v10 = 0;
  memset(v11, 0, sizeof(v11));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v4 = *(_QWORD *)(i + 1400);
    if ( (v4 & 0x100) == 0 || *(_DWORD *)(i + 4) )
      continue;
    if ( (*(_BYTE *)(a1 + 728) & 0x20) != 0 )
      goto LABEL_16;
    if ( (v4 & 0x80000) != 0 )
    {
      if ( (v4 & 0x100000) == 0 )
        continue;
LABEL_16:
      _InterlockedOr64((volatile signed __int64 *)(i + 1400), 0x100000uLL);
      if ( (*(_BYTE *)(i + 1400) & 4) == 0
        && (*(_QWORD *)(i + 1424) & 0x2000000000LL) == 0
        && (int)PciGetSavedSlotInformation(*(_QWORD *)(i + 144), *(_DWORD *)(i + 32), (int)L"BiosConfig", v2, v11) >= 0 )
      {
        memset((void *)(i + 224), 0, 0x104uLL);
        memset(&v11[24], 0, 0x104uLL);
        LOBYTE(v8) = 1;
        if ( (int)PciSaveSlotInformation(i, (int)L"BiosConfig", 22, v8, 0x120u, v11) >= 0 )
        {
          PciReadDeviceConfig(i, v10, 4u, 2u);
          *(_WORD *)v10 &= 0xFFFCu;
          PciWriteDeviceConfig(i, v10, 4u, 2u);
        }
      }
      continue;
    }
    v5 = *(_DEVICE_OBJECT **)(i + 128);
    v9[0] = 0;
    v6 = PciEvaluateDsmMethodToIgnoreBootConfig(v5, v9);
    if ( v6 != -1073741670 )
      _InterlockedOr64((volatile signed __int64 *)(i + 1400), 0x80000uLL);
    if ( v6 >= 0 && v9[0] )
      goto LABEL_16;
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
