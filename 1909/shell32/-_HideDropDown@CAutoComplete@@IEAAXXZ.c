/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4FAC
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D35EC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800D3AF4 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D3D4C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800D4018 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800D4188 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800D4260 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800D46FC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4B48 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4C70 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800D552C (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F0560 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180379A00 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180379F00 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     SyncMSAAFocusWithWin32 @ 0x1800D56FC (SyncMSAAFocusWithWin32.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_HideDropDown(CAutoComplete *this)
{
  HWND v2; // rcx
  HWND v3; // r10
  LONG bottom; // r9d
  LONG left; // r8d
  int v6; // ecx
  int cy; // [rsp+28h] [rbp-40h]
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 160);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*((HWND *)this + 160), 0);
      SyncMSAAFocusWithWin32();
    }
    GetWindowRect(*((HWND *)this + 141), &Rect);
    v3 = (HWND)*((_QWORD *)this + 160);
    bottom = Rect.bottom;
    left = Rect.left;
    if ( (*((_BYTE *)this + 1252) & 4) != 0 )
    {
      SetWindowPos(v3, 0LL, Rect.left, Rect.bottom, *((_DWORD *)this + 328), *((_DWORD *)this + 329), 0x10u);
    }
    else
    {
      v6 = Rect.right - Rect.left;
      cy = *((_DWORD *)this + 341);
      *((_DWORD *)this + 328) = Rect.right - Rect.left;
      SetWindowPos(v3, 0LL, left, bottom, v6, cy, 0x10u);
    }
  }
}
