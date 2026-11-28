/*
 * XREFs of IppCleanupValidater @ 0x1C0155B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidater(__int64 a1)
{
  FsbDestroyPool(*(_QWORD *)(a1 + 18120));
  ExFreePoolWithTag(*(PVOID *)(a1 + 18208), 0);
}
