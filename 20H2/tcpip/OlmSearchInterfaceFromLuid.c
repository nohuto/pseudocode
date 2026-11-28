/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1C00FCB28
 * Callers:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C00FC914 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C00FCB50 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterfaceFromLuid(PVOID a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
