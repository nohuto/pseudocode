/*
 * XREFs of ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F02C4
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800EF488 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EFD24 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoComplete::_IsAutoAppendEnabled(CAutoComplete *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 1392) )
    return (*((_DWORD *)this + 314) & 0x80000002) != 0;
  return result;
}
