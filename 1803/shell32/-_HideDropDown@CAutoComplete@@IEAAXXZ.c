/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CC918
 * Callers:
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800CCE9C (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD404 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD89C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CDC0C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CDD10 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800CDFCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800CE394 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800CE7D0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800CE980 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800CEAD4 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800D3D00 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180312230 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180312600 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     SyncMSAAFocusWithWin32 @ 0x1800CFB00 (SyncMSAAFocusWithWin32.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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

  v2 = (HWND)*((_QWORD *)this + 159);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*((HWND *)this + 159), 0);
      SyncMSAAFocusWithWin32();
    }
    GetWindowRect(*((HWND *)this + 140), &Rect);
    v3 = (HWND)*((_QWORD *)this + 159);
    bottom = Rect.bottom;
    left = Rect.left;
    if ( (*((_BYTE *)this + 1244) & 4) != 0 )
    {
      SetWindowPos(v3, 0LL, Rect.left, Rect.bottom, *((_DWORD *)this + 326), *((_DWORD *)this + 327), 0x10u);
    }
    else
    {
      v6 = Rect.right - Rect.left;
      cy = *((_DWORD *)this + 339);
      *((_DWORD *)this + 326) = Rect.right - Rect.left;
      SetWindowPos(v3, 0LL, left, bottom, v6, cy, 0x10u);
    }
  }
}
