/*
 * XREFs of ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1801B8CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocProgidElement::QueryExists(_BYTE *a1, unsigned int a2, const WCHAR *a3)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 0x20006u:
      return a1[737] == 0;
    case 0x20007u:
      result = 0LL;
      if ( !a1[737] )
        return a1[736] == 0;
      break;
    case 0x20014u:
      return a1[208] != 0;
    default:
      if ( (a2 & 0x2000000) != 0 )
        return CAssocShellElement::_QueryVerb__lambda_766a627eb7c3054179e5d336227a9546___(
                 (__int64)(a1 - 8),
                 a2,
                 (__int64)a3);
      else
        return CAssocElement::QueryExists((__int64)a1, a2, a3);
  }
  return result;
}
