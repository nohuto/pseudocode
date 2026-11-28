/*
 * XREFs of PciApplyBrokenVideoHack @ 0x1C0064170
 * Callers:
 *     PciApplyInitialHacks @ 0x1C0053370 (PciApplyInitialHacks.c)
 * Callees:
 *     ArbBuildAssignmentOrdering @ 0x1C00459D0 (ArbBuildAssignmentOrdering.c)
 *     ArbFreeOrderingList @ 0x1C006BAE4 (ArbFreeOrderingList.c)
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 688);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1, v3, (__int64)L"BrokenVideo");
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 8uLL);
  return result;
}
