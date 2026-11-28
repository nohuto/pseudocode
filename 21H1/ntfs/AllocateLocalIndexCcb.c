/*
 * XREFs of AllocateLocalIndexCcb @ 0x1C020E66C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

_DWORD *__fastcall AllocateLocalIndexCcb(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *result; // rax

  v2 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList);
  memset(v2 + 1, 0, 0xCCuLL);
  *v2 = 13633288;
  result = v2;
  v2[1] = *(_DWORD *)(a1 + 4) & 0xF7F;
  return result;
}
