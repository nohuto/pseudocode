/*
 * XREFs of sub_1C0069D60 @ 0x1C0069D60
 * Callers:
 *     sub_1C00256A4 @ 0x1C00256A4 (sub_1C00256A4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0069D60(char *P)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(P + 32, Executive, 0, 0, 0LL);
  KeSetEvent((PRKEVENT)(P + 32), 0, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 0x42696350u);
}
