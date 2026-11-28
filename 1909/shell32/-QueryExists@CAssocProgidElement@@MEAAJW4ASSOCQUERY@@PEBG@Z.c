/*
 * XREFs of ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180002430
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180002C00 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryExists(_BYTE *a1, int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 131078:
      return a1[737] == 0;
    case 131079:
      result = 0LL;
      if ( !a1[737] && !a1[736] )
        return 1LL;
      break;
    case 131092:
      return a1[208] != 0;
    default:
      if ( (a2 & 0x2000000) != 0 )
        return CAssocShellElement::_QueryVerb__lambda_766a627eb7c3054179e5d336227a9546___(a1 - 8);
      else
        return CAssocElement::QueryExists();
  }
  return result;
}
