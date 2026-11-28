/*
 * XREFs of ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804A24AC
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804A23E8 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 */

__int64 __fastcall CNewMenu::_DoesUserHaveAccessToFolderForExtension(LPCITEMIDLIST *this, LPCWSTR pszStr1)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(pszStr1, L"Folder") )
    LOBYTE(v3) = (unsigned int)CNewMenu::_DoesUserHaveAccessToFolder(this, 4u) == 0;
  return v3;
}
