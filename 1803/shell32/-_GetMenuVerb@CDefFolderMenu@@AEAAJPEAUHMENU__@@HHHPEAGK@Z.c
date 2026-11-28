/*
 * XREFs of ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x18014BF10
 * Callers:
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801C2650 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1800511A8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CDefFolderMenu::_GetMenuVerb(
        CDefFolderMenu *this,
        HMENU a2,
        int a3,
        int a4,
        UINT item,
        char *pwszDst)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-88h] BYREF

  mii.cbSize = 80;
  *(_WORD *)pwszDst = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, item, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= a4 )
    return 2147500037LL;
  if ( (mii.fType & 0x800) != 0 )
    return 1LL;
  return ContextMenu_GetCommandStringVerb(
           (struct IContextMenu *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
           mii.wID - a3,
           pwszDst,
           64);
}
