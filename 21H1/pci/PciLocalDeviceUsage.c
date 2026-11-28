/*
 * XREFs of PciLocalDeviceUsage @ 0x1C004A878
 * Callers:
 *     PciDevice_DeviceUsageNotification @ 0x1C004A700 (PciDevice_DeviceUsageNotification.c)
 *     PciBus_DeviceUsageNotification @ 0x1C004A7F0 (PciBus_DeviceUsageNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLocalDeviceUsage(volatile signed __int32 *a1, int a2, char a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v7; // edx

  v3 = a2 - 1;
  if ( !v3 )
    goto LABEL_5;
  v4 = v3 - 1;
  if ( !v4 )
  {
    ++a1;
    goto LABEL_5;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    a1 += 2;
LABEL_5:
    _InterlockedExchangeAdd(a1, a3 != 0 ? 1 : -1);
    return 0LL;
  }
  v7 = v5 - 1;
  if ( !v7 )
    return 0LL;
  if ( v7 == 2 )
  {
    a1 += 3;
    goto LABEL_5;
  }
  return 3221225659LL;
}
