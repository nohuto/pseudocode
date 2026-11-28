/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x1C00447D4
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0042850 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C290 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C0011520 (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0044E34 (PciPreScanIsDeviceCritical.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  char v6; // di
  char IsDeviceCritical; // al
  $18E3EACC1E717291AA7C720ECCD5C45C v9; // rdx
  unsigned __int64 v10; // r8
  unsigned int v11; // ecx
  unsigned __int8 v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v12 = 0;
  v13 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, &v12, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), &v13, 0xAu, 1);
  if ( v12 == 6 && !v13 )
    return 3221225488LL;
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
  {
    v9 = WPP_MAIN_CB.DeviceQueue.1;
    if ( WPP_MAIN_CB.DeviceQueue.1 )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        v10 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
        if ( *(_BYTE *)(a2 + 40) )
        {
          if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 < v10 )
          {
            while ( 1 )
            {
              v11 = *(_DWORD *)(*(_QWORD *)&v9 + 4LL);
              if ( (unsigned __int16)(v11 >> 8) == *(unsigned __int16 *)(a1 + 60)
                && (unsigned __int8)v11 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
                && (unsigned __int8)v11 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
              {
                break;
              }
              *(_QWORD *)&v9 += 12LL;
              if ( *(_QWORD *)&v9 >= v10 )
                goto LABEL_3;
            }
LABEL_22:
            v6 = 1;
            goto LABEL_4;
          }
        }
        else if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 < v10 )
        {
          while ( *(_DWORD *)(*(_QWORD *)&v9 + 4LL) != *(_DWORD *)(a2 + 32)
               || *(_DWORD *)(*(_QWORD *)&v9 + 8LL) != *(_DWORD *)(a2 + 36) )
          {
            *(_QWORD *)&v9 += 12LL;
            if ( *(_QWORD *)&v9 >= v10 )
              goto LABEL_3;
          }
          goto LABEL_22;
        }
      }
    }
  }
LABEL_3:
  v6 = 0;
LABEL_4:
  if ( *(_BYTE *)(a2 + 40) == 1 )
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
  else
    IsDeviceCritical = PciPreScanIsDeviceCritical(
                         *(_QWORD *)(a2 + 24),
                         *(unsigned int *)(a2 + 32),
                         *(unsigned int *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = v6;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v6 || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
