/*
 * XREFs of IppCleanupValidater @ 0x1C0160320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidater(__int64 a1)
{
  FsbDestroyPool(*(_QWORD *)(a1 + 20216));
  ExFreePoolWithTag(*(PVOID *)(a1 + 20320), 0);
}
