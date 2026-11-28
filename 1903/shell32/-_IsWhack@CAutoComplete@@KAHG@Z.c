/*
 * XREFs of ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x18037AF7C
 * Callers:
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x18037A7E0 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x18037B5F4 (-_WantToAppendResults@CAutoComplete@@IEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsWhack(__int16 a1)
{
  return a1 == 47 || a1 == 92;
}
