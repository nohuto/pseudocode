/*
 * XREFs of sub_1803C7FB0 @ 0x1803C7FB0
 * Callers:
 *     sub_1803C6670 @ 0x1803C6670 (sub_1803C6670.c)
 *     sub_1803C7FB0 @ 0x1803C7FB0 (sub_1803C7FB0.c)
 * Callees:
 *     sub_1800244D4 @ 0x1800244D4 (sub_1800244D4.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803C7FB0 @ 0x1803C7FB0 (sub_1803C7FB0.c)
 */

__int64 __fastcall sub_1803C7FB0(__int64 a1, HMENU a2, unsigned int a3, unsigned int a4)
{
  int MenuItemCount; // r12d
  unsigned int v8; // esi
  int v9; // edi
  signed int v10; // ebx
  UINT v11; // edx
  BOOL v12; // eax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-99h] BYREF
  MENUITEMINFOW v16; // [rsp+80h] [rbp-49h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  if ( MenuItemCount >= 0 )
    v8 = -2147467259;
  else
    v8 = sub_180036360();
  v9 = 1;
  v10 = 0;
  do
  {
    if ( v10 >= MenuItemCount )
      break;
    mii.cbSize = 80;
    memset(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, v10, 1, &mii) )
    {
      if ( mii.wID == a3 )
      {
        v16.cbSize = 80;
        memset(&v16.fMask, 0, 0x4CuLL);
        v16.fMask = 1;
        v11 = (a4 & 3) != 0 ? v16.fState : 0;
        v16.fState = v11;
        v12 = (a4 & 3) == 0;
        if ( (a4 & 4) != 0 )
        {
          v16.fState = a4 & 8 | v11;
          sub_1800244D4(*(HMENU *)(a1 + 88));
          v12 = 1;
        }
        if ( v12 )
          SetMenuItemInfoW(a2, v10, 1, &v16);
        v9 = 0;
      }
      else if ( mii.hSubMenu )
      {
        v8 = sub_1803C7FB0(a1, mii.hSubMenu, a3, a4);
        if ( !v8 )
          v9 = 0;
      }
    }
    ++v10;
  }
  while ( v9 );
  return v8;
}
