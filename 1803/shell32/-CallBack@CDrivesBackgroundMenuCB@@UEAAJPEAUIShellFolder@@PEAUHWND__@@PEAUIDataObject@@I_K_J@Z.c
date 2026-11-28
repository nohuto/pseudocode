/*
 * XREFs of ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180232320
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     CDefFolderMenu_MergeMenu @ 0x180094970 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801BFF24 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x180233F6C (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CDrivesBackgroundMenuCB::CallBack(
        CDrivesBackgroundMenuCB *this,
        struct IShellFolder *a2,
        struct IUnknown *a3,
        struct IDataObject *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        WCHAR *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v7 = 0;
  if ( (_DWORD)a5 != 1 )
  {
    if ( (_DWORD)a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 == 1 )
        {
          memset_0(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = L"rundll32.exe";
          pExecInfo.nShow = 1;
          pExecInfo.lpParameters = L"shwebsvc.dll,AddNetPlaceRunDll";
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        SHOpenControlPanel((const unsigned __int16 *)this, (const unsigned __int16 *)(unsigned int)a5, a3);
      }
      return v7;
    }
    if ( (_DWORD)a5 != 5 && (_DWORD)a5 != 9 && (_DWORD)a5 != 11 && (_DWORD)a5 != 13 )
    {
      if ( (unsigned int)a5 <= 0xE )
        return (unsigned int)-2147467263;
      if ( (unsigned int)a5 > 0x10 )
      {
        if ( (_DWORD)a5 == 17 )
        {
          if ( (a6 & 0x10002) == 0
            && (unsigned int)SHGetAttributesWithBindCtx(
                               0LL,
                               *((const ITEMIDLIST **)this + 4),
                               (struct IBindCtx *)a3,
                               64) )
          {
            v8 = 220;
LABEL_22:
            CDefFolderMenu_MergeMenu(g_hinst, v8, 0, (__int64)a7);
            return v7;
          }
          return v7;
        }
        return (unsigned int)-2147467263;
      }
    }
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           (int)a5,
                           (WCHAR *)a6,
                           a7,
                           (const struct ICIVERBTOIDMAP *)&off_180530120);
  }
  if ( (a6 & 2) == 0 )
  {
    v8 = 228;
    goto LABEL_22;
  }
  return v7;
}
