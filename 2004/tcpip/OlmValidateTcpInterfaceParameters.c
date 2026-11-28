/*
 * XREFs of OlmValidateTcpInterfaceParameters @ 0x1C00FC830
 * Callers:
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00FBD00 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C00FC320 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmValidateTcpInterfaceParameters(_WORD *a1)
{
  __int16 v1; // dx
  bool result; // al

  result = 0;
  if ( (unsigned __int16)(*a1 - 1) <= 0xFEu || *a1 == 0xFFFF )
  {
    v1 = a1[1];
    if ( ((unsigned __int16)(v1 - 1) <= 0x257u || v1 == -1) && (unsigned __int16)(a1[2] - 2) > 0xFFFCu )
      return 1;
  }
  return result;
}
