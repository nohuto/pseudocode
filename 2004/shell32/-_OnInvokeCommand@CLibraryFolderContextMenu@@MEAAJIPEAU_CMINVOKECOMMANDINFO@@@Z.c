/*
 * XREFs of ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804F1440
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800B6000 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180424EB8 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1804EFFAC (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnInvokeCommand(
        CLibraryFolderContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  _OWORD *v5; // rax
  _OWORD *v6; // rdi
  IUnknown *v7; // rcx
  HWND phwnd; // [rsp+30h] [rbp-18h] BYREF

  Error = -2147467259;
  if ( a2 <= 1 )
  {
    Error = -2147024882;
    v5 = operator new(0x10uLL);
    v6 = v5;
    if ( v5 )
      *v5 = 0LL;
    else
      v6 = 0LL;
    if ( v6 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 9);
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 14);
      Error = SHGetIDListFromObject(v7, (LPITEMIDLIST *)v6);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CPinUnpinTask::s_SetPinUnpin, v6, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v6);
    }
  }
  else if ( a2 == 2 )
  {
    GetWindowFromSite(*((IUnknown **)this + 3), &phwnd);
    return (unsigned int)CManageLibraryDialog::ShowDialog(
                           *((struct IShellItem **)this + 9),
                           phwnd,
                           0LL,
                           0LL,
                           LMD_DEFAULT);
  }
  return (unsigned int)Error;
}
