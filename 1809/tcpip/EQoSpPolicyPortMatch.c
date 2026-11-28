/*
 * XREFs of EQoSpPolicyPortMatch @ 0x1C016E9A0
 * Callers:
 *     EQoSMatchNetPolicy @ 0x1C00CC454 (EQoSMatchNetPolicy.c)
 * Callees:
 *     <none>
 */

bool __fastcall EQoSpPolicyPortMatch(__int16 a1, __int16 a2, __int16 a3)
{
  bool result; // al
  unsigned __int16 v4; // cx

  result = 0;
  if ( !a2 )
    return 1;
  if ( a2 == a3 )
    return a1 == a2;
  v4 = __ROR2__(a1, 8);
  if ( v4 >= __ROR2__(a2, 8) && v4 <= __ROR2__(a3, 8) )
    return 1;
  return result;
}
