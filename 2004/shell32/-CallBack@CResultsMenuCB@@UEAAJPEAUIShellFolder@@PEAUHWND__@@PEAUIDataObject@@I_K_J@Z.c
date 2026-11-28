/*
 * XREFs of ?CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803C1F90
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18022EBBC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180231850 (CDefFolderMenu_MergeMenu.c)
 */

__int64 __fastcall CResultsMenuCB::CallBack(
        CResultsMenuCB *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v7; // esi
  int v8; // ebx

  v7 = 0;
  if ( a5 == 1 )
  {
    if ( (a6 & 2) == 0 && !a4 )
    {
      v8 = *(_DWORD *)(a7 + 12);
      CDefFolderMenu_MergeMenu(g_hinst, 0, 0, a7);
      DeleteMenu(*(HMENU *)a7, v8 + 28698, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 28700, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 28931, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 6, 0);
    }
  }
  else if ( a5 == 2 )
  {
    return 1;
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_1805D6850);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return v7;
}
