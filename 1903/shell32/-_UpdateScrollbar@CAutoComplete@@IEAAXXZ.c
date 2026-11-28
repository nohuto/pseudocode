/*
 * XREFs of ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800D6904
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800D4BA0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D54CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800D65DC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800D740C (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800D6F64 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_UpdateScrollbar(CAutoComplete *this)
{
  int v2; // edi
  HWND v3; // rcx
  BOOL v4; // ebp
  int v5; // esi
  tagSCROLLINFO v6; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 162);
  if ( v3 )
  {
    v6.cbSize = 28;
    v6.fMask = 23;
    v4 = IsWindowVisible(v3);
    if ( GetScrollInfo(*((HWND *)this + 161), 1, &v6) )
    {
      SetScrollInfo(*((HWND *)this + 162), 2, &v6, 1);
      if ( v6.nMax == v6.nMin || (v5 = 1, v6.nMax - v6.nMin == v6.nPage - 1) )
        v5 = 0;
      ShowScrollBar(*((HWND *)this + 162), 2, v5);
      LOBYTE(v2) = v4;
      if ( v5 != v2 )
        CAutoComplete::_UpdateGrip(this);
      InvalidateRect(*((HWND *)this + 161), 0LL, 1);
    }
  }
}
