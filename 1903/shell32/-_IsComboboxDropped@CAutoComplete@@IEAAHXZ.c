/*
 * XREFs of ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1800D6E48
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800D5EF8 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D6A28 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_IsComboboxDropped(CAutoComplete *this)
{
  HWND v1; // rcx
  unsigned int v2; // ebx

  v1 = (HWND)*((_QWORD *)this + 142);
  v2 = 0;
  if ( v1 )
    return (unsigned int)SendMessageW(v1, 0x157u, 0LL, 0LL) != 0;
  return v2;
}
