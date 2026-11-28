/*
 * XREFs of AllocateLocalIndexCcb @ 0x1C01D3A30
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

_DWORD *__fastcall AllocateLocalIndexCcb(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *result; // rax

  v2 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList);
  memset(v2, 0, 0xD0uLL);
  result = v2;
  *v2 = 13633288;
  v2[1] = *(_DWORD *)(a1 + 4) & 0xF7F;
  return result;
}
