/*
 * XREFs of sub_1C0012498 @ 0x1C0012498
 * Callers:
 *     sub_1C0028940 @ 0x1C0028940 (sub_1C0028940.c)
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1C0012498(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 308), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 312), 0, 0);
  return result;
}
