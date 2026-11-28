/*
 * XREFs of ?Show@CAutoComplete@@UEAAJH@Z @ 0x1803AD670
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800EBFEC (-_RemoveCompletion@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800EC45C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800EC8C4 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::Show(HWND *this, int a2)
{
  CAutoComplete *v2; // rbx
  HWND v5; // rcx
  HWND v6; // rcx

  v2 = (CAutoComplete *)(this - 7);
  CAutoComplete::_RemoveCompletion(this - 7);
  v5 = this[153];
  if ( v5 && IsWindowVisible(v5) && !a2 )
  {
    CAutoComplete::_HideDropDown(v2);
  }
  else
  {
    v6 = this[153];
    if ( v6 && !IsWindowVisible(v6) && a2 )
      CAutoComplete::_ShowDropDown(v2);
  }
  return 0LL;
}
