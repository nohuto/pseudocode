/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1C0147C40
 * Callers:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0147B90 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0147C68 (OlmSetTcpInterfaceParametersByLuid.c)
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
