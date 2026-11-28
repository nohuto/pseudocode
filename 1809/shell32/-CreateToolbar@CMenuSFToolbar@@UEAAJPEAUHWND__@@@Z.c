/*
 * XREFs of ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18051EE40
 * Callers:
 *     ?SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z @ 0x180520620 (-SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18009B300 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x180512CB0 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180515C14 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::CreateToolbar(CMenuSFToolbar *this, HWND a2)
{
  CSFToolbar *v2; // rbp
  signed int Toolbar; // edi
  __int64 v6; // rcx
  HWND v7; // rcx

  v2 = (CMenuSFToolbar *)((char *)this - 376);
  Toolbar = CSFToolbar::_CreateToolbar((CMenuSFToolbar *)((char *)this - 376), a2);
  if ( Toolbar >= 0 )
  {
    v6 = *((_QWORD *)this - 18);
    if ( v6 )
    {
      SHSetWindowBits(v6, 4294967280LL, 4LL, 4LL);
      SHSetWindowBits(*((_QWORD *)this - 18), 4294967280LL, 2LL, 2LL);
      SHSetWindowBits(*((_QWORD *)this - 18), 4294967280LL, 1LL, ((*((_DWORD *)this - 2) >> 14) & 1) == 0);
    }
    v7 = (HWND)*((_QWORD *)this - 17);
    *((_QWORD *)this + 2) = v7;
    SetWindowTheme(v7, &pszStart, &pszStart);
    Toolbar = CMenuToolbarBase::CreateToolbar(this, a2);
    CSFToolbar::_RegisterToolbar(v2);
  }
  return (unsigned int)Toolbar;
}
