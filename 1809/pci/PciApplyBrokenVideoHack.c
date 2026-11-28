/*
 * XREFs of PciApplyBrokenVideoHack @ 0x1C005C27C
 * Callers:
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 * Callees:
 *     ArbBuildAssignmentOrdering @ 0x1C003BC70 (ArbBuildAssignmentOrdering.c)
 *     ArbFreeOrderingList @ 0x1C0062454 (ArbFreeOrderingList.c)
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 640);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1, v3, (const WCHAR *)L"BrokenVideo");
  _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 8uLL);
  return result;
}
