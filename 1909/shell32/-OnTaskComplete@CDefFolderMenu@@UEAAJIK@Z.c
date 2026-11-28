/*
 * XREFs of ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z @ 0x18020B140
 * Callers:
 *     <none>
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180012718 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z @ 0x18020C950 (-_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z.c)
 */

__int64 __fastcall CDefFolderMenu::OnTaskComplete(CDefFolderMenu *this, UINT a2, char a3)
{
  BOOL v6; // eax
  HMENU v7; // rcx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  if ( IsMenu(*((HMENU *)this + 152)) )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 1;
    mii.fState = (a3 & 3) != 0 ? 3 : 0;
    v6 = (a3 & 3) == 0;
    if ( (a3 & 4) != 0 )
    {
      v7 = (HMENU)*((_QWORD *)this + 152);
      mii.fState = a3 & 8 | ((a3 & 3) != 0 ? 3 : 0);
      SHEnableMenuCheckMarkOrBmp(v7);
      v6 = 1;
    }
    if ( v6 )
      SetMenuItemInfoW(*((HMENU *)this + 152), a2, 0, &mii);
    if ( (*((_DWORD *)this + 307))-- == 1 )
      CDefFolderMenu::_KillTimerAndSetCursor(*((_QWORD *)this + 154), (LPCWSTR)0x7F00);
  }
  return 0LL;
}
