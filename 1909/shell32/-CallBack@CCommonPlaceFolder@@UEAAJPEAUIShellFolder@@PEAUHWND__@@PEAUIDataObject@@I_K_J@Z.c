/*
 * XREFs of ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802C3520
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180087050 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18020A9CC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x1802C3878 (-CreateAutolistShortcutsInLinksDirAsync@@YAJXZ.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x1802C541C (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ @ 0x1802C562C (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::CallBack(
        CCommonPlaceFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  int v10; // ebp

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 != 1 )
          return 1;
        return (unsigned int)CCommonPlaceFolder::_AddLocationInBrowser((CCommonPlaceFolder *)((char *)this - 72));
      }
      else
      {
        return (unsigned int)CreateAutolistShortcutsInLinksDirAsync();
      }
    }
    else
    {
      if ( a5 != 5 && a5 != 9 && a5 != 11 && a5 != 13 && (a5 <= 0xE || a5 > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             (WCHAR *)a6,
                             (WCHAR *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_1805ABA40);
    }
  }
  if ( (a6 & 2) == 0 )
  {
    v10 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x114u, 0, a7);
    if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)((char *)this - 72)) )
      DeleteMenu(*(HMENU *)a7, v10 + 1, 0);
  }
  return v7;
}
