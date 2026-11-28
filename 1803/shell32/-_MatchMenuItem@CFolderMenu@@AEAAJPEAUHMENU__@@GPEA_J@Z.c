/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x1803307BC
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x18032F000 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     MenuCharMatch @ 0x1801AD820 (MenuCharMatch.c)
 */

__int64 __fastcall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU a2, unsigned __int16 a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx
  int v6; // r13d
  int v7; // r15d
  __int16 v8; // r14
  int MenuItemCount; // r12d
  UINT v10; // esi
  int v11; // esi
  int v12; // r13d
  UINT v13; // r13d
  const WCHAR *v14; // rcx
  int i; // [rsp+24h] [rbp-55h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-39h] BYREF

  v4 = 0LL;
  if ( !a4 )
    return 1LL;
  v6 = -1;
  v7 = -1;
  v8 = 0;
  MenuItemCount = GetMenuItemCount(a2);
  v10 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 1;
      if ( GetMenuItemInfoW(a2, v10, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v10 >= MenuItemCount )
        goto LABEL_9;
    }
    v6 = v10;
  }
LABEL_9:
  v11 = 0;
  if ( MenuItemCount <= 0 )
    goto LABEL_22;
  v12 = v6 + 1;
  for ( i = v12; ; v12 = i )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 32;
    v13 = (v11 + v12) % MenuItemCount;
    if ( GetMenuItemInfoW(a2, v13, 1024, &mii) )
    {
      if ( mii.dwItemData )
      {
        v14 = *(const WCHAR **)(mii.dwItemData + 40);
        if ( v14 )
        {
          if ( MenuCharMatch(v14, a3) )
            break;
        }
      }
    }
LABEL_17:
    if ( ++v11 >= MenuItemCount )
      goto LABEL_20;
  }
  if ( v7 == -1 )
  {
    v7 = v13;
    goto LABEL_17;
  }
  v8 = 1;
LABEL_20:
  if ( v7 != -1 )
    v4 = (unsigned __int16)v7 | (unsigned __int64)((unsigned __int16)(v8 + 2) << 16);
LABEL_22:
  *a4 = v4;
  return 0LL;
}
