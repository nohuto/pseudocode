/*
 * XREFs of ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800D4188
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D3D4C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x180048864 (DefSubclassProc.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800D1F04 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800D4260 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4FAC (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

LRESULT __fastcall CAutoComplete::_OnChar(CAutoComplete *this, WPARAM wParam, LPARAM lParam)
{
  int v4; // esi
  LRESULT v5; // rbp
  __int64 v8; // rax
  int v9; // ecx

  v4 = 0;
  v5 = 0LL;
  SysFreeString(*((BSTR *)this + 173));
  *((_QWORD *)this + 173) = 0LL;
  if ( wParam == 9 )
    return 0LL;
  v8 = *((_QWORD *)this + 9);
  if ( v8 && *(_DWORD *)(v8 + 24) )
    return DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
  if ( (unsigned __int16)wParam <= 0x1Bu && (v9 = 134226944, _bittest(&v9, wParam)) || (_WORD)wParam == 127 )
  {
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    CAutoComplete::_HideDropDown(this);
  }
  else
  {
    v5 = DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
    if ( (_WORD)wParam != 3 )
    {
      LOBYTE(v4) = (_WORD)wParam != 8;
      CAutoComplete::_StartCompletion(this, v4, 0);
    }
  }
  return v5;
}
