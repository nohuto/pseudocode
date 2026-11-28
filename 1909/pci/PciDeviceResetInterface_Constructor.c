/*
 * XREFs of PciDeviceResetInterface_Constructor @ 0x1C005EF50
 * Callers:
 *     <none>
 * Callees:
 *     PciQuerySupportedResetTypes @ 0x1C005A34C (PciQuerySupportedResetTypes.c)
 */

__int64 __fastcall PciDeviceResetInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  if ( a4 < 0x38u )
    return 3221225485LL;
  *(_WORD *)a5 = 56;
  *(_QWORD *)(a5 + 16) = PciInterface_Noop;
  *(_QWORD *)(a5 + 24) = PciInterface_Noop;
  *(_QWORD *)(a5 + 32) = PciDeviceResetInterface_DeviceReset;
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)(a5 + 40) = PciQuerySupportedResetTypes(a1);
  return 0LL;
}
