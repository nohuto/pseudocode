/*
 * XREFs of ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1801B8D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::QueryExists(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  if ( (a2 & 0x2000000) != 0 )
    return CAssocShellElement::_QueryVerb__lambda_766a627eb7c3054179e5d336227a9546___(a1 - 8, a2, (__int64)a3);
  else
    return CAssocElement::QueryExists(a1, a2, a3);
}
