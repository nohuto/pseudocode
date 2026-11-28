/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties @ 0x1C0046F40
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000A794 (PciWalkDevicePathCheckBusMasterEnabled.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, _DWORD *a2)
{
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v4 = *a1;
  if ( (*(_QWORD *)(v4 + 1328) & 0x8000000000LL) != 0 )
  {
    *a2 = 1;
    v4 = *a1;
  }
  v6 = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v4, &v6) >= 0 && v6 )
    *a2 |= 2u;
  return 0LL;
}
