/*
 * XREFs of ExpressDestroyCompatibilityPort @ 0x1C0019850
 * Callers:
 *     PciDestroyDevice @ 0x1C00068F4 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005ABA4 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyCompatibilityPort(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
    *(_QWORD *)(v1 + 176) = 0LL;
  ExFreePoolWithTag(a1, 0x42696350u);
}
