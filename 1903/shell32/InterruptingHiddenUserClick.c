/*
 * XREFs of InterruptingHiddenUserClick @ 0x18044CD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingHiddenUserClick(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) == 2 )
    return *(_DWORD *)(a1 + 12) == 0;
  return result;
}
