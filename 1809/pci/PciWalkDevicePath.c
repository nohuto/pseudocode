/*
 * XREFs of PciWalkDevicePath @ 0x1C000AE18
 * Callers:
 *     PciDeviceQueryAtomics @ 0x1C0002D18 (PciDeviceQueryAtomics.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C001D400 (PciWalkDevicePathCheckE2ETLPPrefix.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWalkDevicePath(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, _QWORD *a4)
{
  __int64 i; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  for ( i = *(_QWORD *)(a1 + 80); *(_QWORD *)(i + 96); i = *(_QWORD *)(i + 56) )
  {
    result = a2(i, a3);
    if ( (int)result < 0 )
      return result;
    if ( a4 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(i + 56) + 96LL) )
        *a4 = i;
    }
  }
  return 0LL;
}
