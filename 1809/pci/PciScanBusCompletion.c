/*
 * XREFs of PciScanBusCompletion @ 0x1C003A260
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0039D90 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciGetSavedSlotInformation @ 0x1C0042464 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x1C0057B8C (PciSaveSlotInformation.c)
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  int v2; // r9d
  __int64 i; // rbx
  __int64 v4; // rcx
  _DEVICE_OBJECT *v6; // rcx
  int v7; // eax
  int v8; // r9d
  _BYTE v9[4]; // [rsp+30h] [rbp-158h] BYREF
  _WORD v10[6]; // [rsp+34h] [rbp-154h] BYREF
  _BYTE v11[288]; // [rsp+40h] [rbp-148h] BYREF

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    v4 = *(_QWORD *)(i + 1336);
    if ( (v4 & 0x100) != 0 && !*(_DWORD *)(i + 4) )
    {
      if ( (*(_BYTE *)(a1 + 680) & 0x20) != 0 )
        goto LABEL_15;
      if ( (v4 & 0x80000) == 0 )
      {
        v6 = *(_DEVICE_OBJECT **)(i + 64);
        v9[0] = 0;
        v7 = PciEvaluateDsmMethodToIgnoreBootConfig(v6, v9);
        if ( v7 != -1073741670 )
          _InterlockedOr64((volatile signed __int64 *)(i + 1336), 0x80000uLL);
        if ( v7 < 0 || !v9[0] )
          continue;
LABEL_15:
        _InterlockedOr64((volatile signed __int64 *)(i + 1336), 0x100000uLL);
        if ( (*(_BYTE *)(i + 1336) & 4) == 0
          && (*(_QWORD *)(i + 1352) & 0x2000000000LL) == 0
          && (int)PciGetSavedSlotInformation(*(_QWORD *)(i + 80), *(_DWORD *)(i + 28), (int)L"BiosConfig", v2, v11) >= 0 )
        {
          memset((void *)(i + 160), 0, 0x104uLL);
          memset(&v11[24], 0, 0x104uLL);
          LOBYTE(v8) = 1;
          if ( (int)PciSaveSlotInformation(i, (int)L"BiosConfig", 22, v8, 0x120u, v11) >= 0 )
          {
            PciReadDeviceConfig(i, v10, 4u, 2u);
            v10[0] &= 0xFFFCu;
            PciWriteDeviceConfig(i, (__int64)v10, 4u, 2);
          }
        }
        continue;
      }
      if ( (v4 & 0x100000) != 0 )
        goto LABEL_15;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
