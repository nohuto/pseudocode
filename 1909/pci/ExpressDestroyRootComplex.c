/*
 * XREFs of ExpressDestroyRootComplex @ 0x1C00613B8
 * Callers:
 *     PciDestroyRootBus @ 0x1C001FE94 (PciDestroyRootBus.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyRootComplex(char *P)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(P + 32, Executive, 0, 0, 0LL);
  KeSetEvent((PRKEVENT)(P + 32), 0, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 0x42696350u);
}
