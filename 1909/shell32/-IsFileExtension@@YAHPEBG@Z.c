/*
 * XREFs of ?IsFileExtension@@YAHPEBG@Z @ 0x180069154
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180068C40 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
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
