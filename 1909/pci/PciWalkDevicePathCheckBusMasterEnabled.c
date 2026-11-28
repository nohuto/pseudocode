/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabled @ 0x1C00060FC
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C00436C0 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabledCallback @ 0x1C000D610 (PciWalkDevicePathCheckBusMasterEnabledCallback.c)
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabled(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rsi
  __int64 i; // rbp
  __int64 result; // rax

  if ( (*(_QWORD *)(a1 + 1384) & 0x100000000LL) != 0 )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    *a2 = 1;
    v3 = 0LL;
    for ( i = *(_QWORD *)(a1 + 128); *(_QWORD *)(i + 144); i = *(_QWORD *)(i + 104) )
    {
      result = PciWalkDevicePathCheckBusMasterEnabledCallback(i, a2);
      if ( (int)result < 0 )
        return result;
      if ( !*(_QWORD *)(*(_QWORD *)(i + 104) + 144LL) )
        v3 = i;
    }
    result = 0LL;
    if ( *a2 && v3 && (*(_DWORD *)(v3 + 728) & 0x400000) != 0 )
      *a2 = 0;
  }
  return result;
}
