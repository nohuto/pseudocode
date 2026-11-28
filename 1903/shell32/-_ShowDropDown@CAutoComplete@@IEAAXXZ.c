/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D6A28
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D5C2C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800D6140 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800D65DC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x18037A6A0 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D6B50 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1800D6E48 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D6E8C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800D763C (-_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CAutoComplete::_ShowDropDown(CAutoComplete *this)
{
  HWND Parent; // rdi
  HWND Focus; // rsi

  if ( !*((_QWORD *)this + 160)
    || (unsigned int)CAutoComplete::_IsComboboxDropped(this)
    || (*((_BYTE *)this + 1252) & 0x40) != 0 )
  {
    return;
  }
  if ( !IsWindowVisible(*((HWND *)this + 141)) )
  {
    Parent = GetParent(*((HWND *)this + 141));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_19:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  if ( *((HWND *)this + 141) != GetFocus() )
    goto LABEL_19;
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 160)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    CAutoComplete::s_hwndDropDown = (HWND)*((_QWORD *)this + 160);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = SetWindowsHookExW(7, CAutoComplete::s_MouseHook, g_hinst, 0);
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    CAutoComplete::_SubClassParent((DWORD_PTR)this, *((HWND *)this + 141));
  }
  CAutoComplete::_PositionDropDown(this);
}
