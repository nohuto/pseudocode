/*
 * XREFs of ValidatePortPoolExRw @ 0x1C00F46DC
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00F2FFC (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolExParameters @ 0x1C00F38B0 (InetSetAllPortPoolExParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidatePortPoolExRw(__int16 *a1)
{
  __int16 v1; // r8
  __int16 v2; // dx
  unsigned __int16 v3; // dx
  bool result; // al

  v1 = a1[1];
  v2 = *a1;
  result = 0;
  if ( (*a1 != -1) == (v1 != -1) )
  {
    if ( v2 == -1 )
      return 1;
    if ( v1 == -1 )
      return 1;
    v3 = __ROR2__(v2, 8);
    if ( !v3 || v3 > 0x400u && v3 < (unsigned __int16)(v3 + v1 - 1) )
      return 1;
  }
  return result;
}
