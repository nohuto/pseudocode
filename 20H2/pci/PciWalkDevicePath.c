/*
 * XREFs of PciWalkDevicePath @ 0x1C000FF74
 * Callers:
 *     PciDeviceQueryAtomics @ 0x1C00056AC (PciDeviceQueryAtomics.c)
 *     PciIommuBusInterface_GetSecondaryDeviceId @ 0x1C0011CF0 (PciIommuBusInterface_GetSecondaryDeviceId.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C00233A0 (PciWalkDevicePathCheckE2ETLPPrefix.c)
 *     PciWalkDevicePathFindPath @ 0x1C00233F0 (PciWalkDevicePathFindPath.c)
 *     PciIsThunderboltDevice @ 0x1C005528C (PciIsThunderboltDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWalkDevicePath(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, _QWORD *a4)
{
  __int64 i; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  for ( i = *(_QWORD *)(a1 + 144); *(_QWORD *)(i + 144); i = *(_QWORD *)(i + 104) )
  {
    result = a2(i, a3);
    if ( (int)result < 0 )
      return result;
    if ( a4 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(i + 104) + 144LL) )
        *a4 = i;
    }
  }
  return 0LL;
}
