/*
 * XREFs of PciVirtualization_GetFunctionData @ 0x1C00204A0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceSpace @ 0x1C001641C (PciReadDeviceSpace.c)
 */

__int64 __fastcall PciVirtualization_GetFunctionData(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  _WORD *v5; // r10
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v5 = *(_WORD **)(a1 + 136);
  if ( !v5 || a2 >= v5[126] )
    return 0LL;
  PciReadDeviceSpace(a1, v5[122] + a2 * v5[123], 0, a3, a4, a5, &v7);
  return v7;
}
