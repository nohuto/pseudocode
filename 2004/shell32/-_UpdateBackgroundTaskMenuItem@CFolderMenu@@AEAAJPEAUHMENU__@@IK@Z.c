/*
 * XREFs of ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x1803C75B0
 * Callers:
 *     ?OnTaskComplete@CFolderMenu@@UEAAJIK@Z @ 0x1803C5C70 (-OnTaskComplete@CFolderMenu@@UEAAJIK@Z.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x1803C75B0 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180023B34 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x1803C75B0 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 */

__int64 __fastcall CFolderMenu::_UpdateBackgroundTaskMenuItem(HMENU *this, HMENU a2, unsigned int a3, unsigned int a4)
{
  int MenuItemCount; // r12d
  unsigned int Error; // esi
  int v9; // edi
  signed int v10; // ebx
  UINT v11; // edx
  BOOL v12; // eax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-99h] BYREF
  MENUITEMINFOW v16; // [rsp+80h] [rbp-49h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  if ( MenuItemCount >= 0 )
    Error = -2147467259;
  else
    Error = ResultFromKnownLastError();
  v9 = 1;
  v10 = 0;
  do
  {
    if ( v10 >= MenuItemCount )
      break;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, v10, 1, &mii) )
    {
      if ( mii.wID == a3 )
      {
        v16.cbSize = 80;
        memset_0(&v16.fMask, 0, 0x4CuLL);
        v16.fMask = 1;
        v11 = (a4 & 3) != 0 ? v16.fState : 0;
        v16.fState = v11;
        v12 = (a4 & 3) == 0;
        if ( (a4 & 4) != 0 )
        {
          v16.fState = a4 & 8 | v11;
          SHEnableMenuCheckMarkOrBmp(this[11]);
          v12 = 1;
        }
        if ( v12 )
          SetMenuItemInfoW(a2, v10, 1, &v16);
        v9 = 0;
      }
      else if ( mii.hSubMenu )
      {
        Error = CFolderMenu::_UpdateBackgroundTaskMenuItem((CFolderMenu *)this, mii.hSubMenu, a3, a4);
        if ( !Error )
          v9 = 0;
      }
    }
    ++v10;
  }
  while ( v9 );
  return Error;
}
