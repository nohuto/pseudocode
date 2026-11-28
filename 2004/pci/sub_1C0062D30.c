/*
 * XREFs of sub_1C0062D30 @ 0x1C0062D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0062D30(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 1, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x42696350u);
}
