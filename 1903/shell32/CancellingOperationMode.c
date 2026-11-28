/*
 * XREFs of CancellingOperationMode @ 0x18044CC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CancellingOperationMode(_DWORD *a1)
{
  char result; // al

  if ( *a1 != 5 )
    return 0;
  result = 1;
  if ( a1[1] != 1 )
    return 0;
  return result;
}
