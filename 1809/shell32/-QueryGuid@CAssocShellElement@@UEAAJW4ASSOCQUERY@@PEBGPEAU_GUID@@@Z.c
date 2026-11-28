/*
 * XREFs of ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1802000F0
 * Callers:
 *     <none>
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___ @ 0x1801FDCBC (CAssocShellElement--_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___.c)
 */

__int64 __fastcall CAssocShellElement::QueryGuid(__int64 a1, unsigned int a2, const WCHAR *a3, GUID *a4)
{
  GUID *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryGuid(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___(a1 - 8, a2, (__int64)a3, &v5);
}
