/*
 * XREFs of InterruptingIndeterminateUserClick @ 0x1803DDBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingIndeterminateUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 12;
}
