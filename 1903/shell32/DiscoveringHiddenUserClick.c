/*
 * XREFs of DiscoveringHiddenUserClick @ 0x18044CCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall DiscoveringHiddenUserClick(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) == 3 )
    return *(_DWORD *)(a1 + 20) == 0;
  return result;
}
