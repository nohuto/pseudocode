/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ @ 0x180514200
 * Callers:
 *     ?_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ @ 0x180507680 (-_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

HMENU __fastcall CSFToolbar::_GetContextMenu(CSFToolbar *this)
{
  HMENU v2; // rax
  HMENU v3; // rbx
  int v4; // ecx
  int v5; // eax
  _WORD *v6; // rax
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v2 = (HMENU)SHLoadMenuPopup(g_hinst, 500LL);
  v3 = v2;
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 92) & 0x18000000;
    mii.cbSize = 80;
    mii.fMask = 1;
    mii.fState = 8;
    SetMenuItemInfoW(v2, (v4 != 0x10000000) + 1, 0, &mii);
    v5 = *((_DWORD *)this + 92);
    if ( (v5 & 1) == 0 )
    {
      SetMenuItemInfoW(v3, 4u, 0, &mii);
      v5 = *((_DWORD *)this + 92);
    }
    if ( (v5 & 0x20) == 0 || (v6 = (_WORD *)*((_QWORD *)this + 26)) == 0LL || !*v6 )
      DeleteMenu(v3, 6u, 0);
  }
  return v3;
}
