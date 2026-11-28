/*
 * XREFs of ExpressDestroyCompatibilityPort @ 0x1C00180F8
 * Callers:
 *     PciDestroyDevice @ 0x1C00070B4 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0052F60 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyCompatibilityPort(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
    *(_QWORD *)(v1 + 128) = 0LL;
  ExFreePoolWithTag(a1, 0x42696350u);
}
