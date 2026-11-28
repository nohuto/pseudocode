/*
 * XREFs of PciPreScanIsDeviceOnDebugPath @ 0x1C0044F70
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x1C0044DF4 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     <none>
 */

char __fastcall PciPreScanIsDeviceOnDebugPath(__int64 a1, int a2, int a3, char a4)
{
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rdx
  int v9; // r8d
  unsigned int v10; // ecx

  if ( !WPP_MAIN_CB.AlignmentRequirement )
    return 0;
  v7 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
  if ( !*(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type || !*(_BYTE *)(a1 + 113) )
    return 0;
  v8 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
  if ( !a4 )
  {
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type < v8 )
    {
      while ( *(_DWORD *)(v7 + 4) != (a2 | (*(unsigned __int16 *)(a1 + 60) << 8)) || *(_DWORD *)(v7 + 8) != a3 )
      {
        v7 += 12LL;
        if ( v7 >= v8 )
          return 0;
      }
      return 1;
    }
    return 0;
  }
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type >= v8 )
    return 0;
  v9 = *(unsigned __int16 *)(a1 + 60);
  while ( 1 )
  {
    v10 = *(_DWORD *)(v7 + 4);
    if ( (unsigned __int16)(v10 >> 8) == v9
      && (unsigned __int8)v10 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
      && (unsigned __int8)v10 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
    {
      break;
    }
    v7 += 12LL;
    if ( v7 >= v8 )
      return 0;
  }
  return 1;
}
