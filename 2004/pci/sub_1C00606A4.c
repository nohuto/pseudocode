/*
 * XREFs of sub_1C00606A4 @ 0x1C00606A4
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 * Callees:
 *     sub_1C00184CC @ 0x1C00184CC (sub_1C00184CC.c)
 */

NTSTATUS __fastcall sub_1C00606A4(__int64 a1)
{
  void *v1; // rdi
  NTSTATUS result; // eax

  v1 = (void *)(a1 + 600);
  KeClearEvent((PRKEVENT)(a1 + 600));
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x8000uLL);
  while ( *(_WORD *)(a1 + 628) )
    sub_1C00184CC(a1);
  result = *(_DWORD *)(a1 + 728);
  if ( (result & 0x4000) != 0 )
    return KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
  return result;
}
