/*
 * XREFs of ?IsFileExtension@@YAHPEBG@Z @ 0x18009BF5C
 * Callers:
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFileExtension(const unsigned __int16 *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 )
    return *a1 == 46;
  return result;
}
