/*
 * XREFs of OlmValidateTcpInterfaceParameters @ 0x1C00C3B58
 * Callers:
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00C3A50 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01482D8 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmValidateTcpInterfaceParameters(_WORD *a1)
{
  __int16 v1; // ax
  bool result; // al

  result = 0;
  if ( *a1 == 0xFFFF || (unsigned __int16)(*a1 - 1) <= 0xFEu )
  {
    v1 = a1[1];
    if ( (v1 == -1 || (unsigned __int16)(v1 - 1) <= 0x257u) && (unsigned __int16)(a1[2] - 2) > 0xFFFCu )
      return 1;
  }
  return result;
}
