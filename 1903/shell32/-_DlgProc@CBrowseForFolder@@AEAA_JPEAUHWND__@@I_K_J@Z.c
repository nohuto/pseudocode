/*
 * XREFs of ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802611F4
 * Callers:
 *     ?BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18025EEA0 (-BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x18025EE70 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x18025F17C (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z @ 0x180260274 (-_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z.c)
 *     ?_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z @ 0x180260414 (-_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z.c)
 *     ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z @ 0x180260498 (-_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z.c)
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802619E4 (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ @ 0x180261DA8 (-_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180261E50 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802628E0 (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026297C (-_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z @ 0x180262A14 (-_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180262A7C (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180262B00 (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x180262BB0 (-_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_DlgProc(
        CBrowseForFolder *this,
        HWND hDlg,
        unsigned int a3,
        __int64 a4,
        WCHAR *pszPath)
{
  __int64 v5; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  HWND DlgItem; // rax
  __int64 v14; // rax
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  int v20; // eax

  v5 = 0LL;
  if ( a3 > 0x464 )
  {
    v15 = a3 - 1125;
    if ( !v15 )
    {
      DlgEnableOk(*((HWND *)this + 9), (__int64)pszPath);
      return v5;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          _BFSFSetStatusTextW(*((HWND **)this + 10), pszPath);
          return v5;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          _BFSFSetOkText(*((HWND **)this + 10), pszPath);
          return v5;
        }
        if ( v19 != 1 )
          return v5;
        if ( (_DWORD)a4 )
          v20 = CBrowseForFolder::_OnSetExpandedPath(this, pszPath);
        else
          v20 = CBrowseForFolder::_OnSetExpandedPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)pszPath);
LABEL_32:
        LOBYTE(v5) = v20 >= 0;
        return v5;
      }
      if ( (_DWORD)a4 )
      {
        v20 = CBrowseForFolder::_OnSetSelectPathW(this, pszPath);
        goto LABEL_32;
      }
    }
    else if ( (_DWORD)a4 )
    {
      v20 = CBrowseForFolder::_OnSetSelectPathA(this, (PCSTR)pszPath);
      goto LABEL_32;
    }
    v20 = CBrowseForFolder::_OnSetSelectPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)pszPath);
    goto LABEL_32;
  }
  if ( a3 == 1124 )
  {
    _BFSFSetStatusTextA(*((HWND **)this + 10), (CHAR *)pszPath);
    return v5;
  }
  v8 = a3 - 2;
  if ( !v8 )
  {
    CBrowseForFolder::_OnDestroyNameSpace(this);
    BFSFCallback(*((struct BFSF **)this + 10), 5LL, 0LL);
    return v5;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    CBrowseForFolder::_OnSizeDialog(this, hDlg, (unsigned __int16)pszPath, WORD1(pszPath));
    return v5;
  }
  v10 = v9 - 11;
  if ( !v10 )
  {
    a4 = 2LL;
    return CBrowseForFolder::_OnCommand(this, hDlg, (unsigned __int16)a4, (HWND)a4, WORD1(a4));
  }
  v11 = v10 - 20;
  if ( !v11 )
  {
    v14 = 1LL;
    if ( pszPath )
    {
      *((_DWORD *)pszPath + 6) = *((_DWORD *)this + 27);
      *((_DWORD *)pszPath + 7) = *((_DWORD *)this + 28);
      return 0LL;
    }
    return v14;
  }
  v12 = v11 - 236;
  if ( v12 )
  {
    if ( v12 != 1 )
      return v5;
    return CBrowseForFolder::_OnCommand(this, hDlg, (unsigned __int16)a4, (HWND)a4, WORD1(a4));
  }
  CBrowseForFolder::_OnInitDialog(this, hDlg);
  DlgItem = GetDlgItem(hDlg, 1);
  LOBYTE(v5) = SetFocus(DlgItem) == 0LL;
  return v5;
}
