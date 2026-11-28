/*
 * XREFs of ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801DA6A8
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D4FD0 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D5694 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

void __fastcall CDefView::_UnCheckMenuItems(CDefView *this, HMENU a2)
{
  UINT v3; // ebx
  UINT v4; // edx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset_0(&mii, 0, sizeof(mii));
  v4 = 0;
  mii.cbSize = 80;
  mii.fMask = 1;
  while ( GetMenuItemInfoW(a2, v4, 1024, &mii) )
  {
    if ( (mii.fState & 8) != 0 )
    {
      mii.fState &= ~8u;
      SetMenuItemInfoW(a2, v3, 1024, &mii);
    }
    v4 = ++v3;
  }
}
