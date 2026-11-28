/*
 * XREFs of ?SetInvert@CTaskConditionCombiner@@UEAAXH@Z @ 0x1800D3680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTaskConditionCombiner::SetInvert(CTaskConditionCombiner *this, int a2)
{
  *((_DWORD *)this - 1) = a2;
}
