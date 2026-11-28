/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x1C004AC94
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C004A930 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007020 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciReadConfigRaw @ 0x1C0007C10 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C00085F8 (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanIsDeviceCritical @ 0x1C004AD6C (PciPreScanIsDeviceCritical.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, ULONG_PTR a2)
{
  char v4; // di
  char IsDeviceCritical; // al
  $18E3EACC1E717291AA7C720ECCD5C45C v7; // rdx
  unsigned __int64 v8; // r8
  unsigned int v9; // ecx
  char v10; // [rsp+48h] [rbp+10h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), (__int64)&v10, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), (__int64)&v11, 0xAu, 1);
  if ( v10 == 6 && !v11 )
    return 3221225488LL;
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
  {
    v7 = WPP_MAIN_CB.DeviceQueue.1;
    if ( WPP_MAIN_CB.DeviceQueue.1 )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        v8 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
        if ( *(_BYTE *)(a2 + 40) )
        {
          if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 < v8 )
          {
            while ( 1 )
            {
              v9 = *(_DWORD *)(*(_QWORD *)&v7 + 4LL);
              if ( (unsigned __int16)(v9 >> 8) == *(unsigned __int16 *)(a1 + 60)
                && (unsigned __int8)v9 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
                && (unsigned __int8)v9 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
              {
                break;
              }
              *(_QWORD *)&v7 += 12LL;
              if ( *(_QWORD *)&v7 >= v8 )
                goto LABEL_3;
            }
LABEL_22:
            v4 = 1;
            goto LABEL_4;
          }
        }
        else if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 < v8 )
        {
          while ( *(_DWORD *)(*(_QWORD *)&v7 + 4LL) != *(_DWORD *)(a2 + 32)
               || *(_DWORD *)(*(_QWORD *)&v7 + 8LL) != *(_DWORD *)(a2 + 36) )
          {
            *(_QWORD *)&v7 += 12LL;
            if ( *(_QWORD *)&v7 >= v8 )
              goto LABEL_3;
          }
          goto LABEL_22;
        }
      }
    }
  }
LABEL_3:
  v4 = 0;
LABEL_4:
  if ( *(_BYTE *)(a2 + 40) == 1 )
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
  else
    IsDeviceCritical = PciPreScanIsDeviceCritical(
                         *(_QWORD *)(a2 + 24),
                         *(unsigned int *)(a2 + 32),
                         *(unsigned int *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = v4;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v4 || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
