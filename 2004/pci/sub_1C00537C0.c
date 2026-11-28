/*
 * XREFs of sub_1C00537C0 @ 0x1C00537C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00537C0(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 6, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x42696350u);
}
