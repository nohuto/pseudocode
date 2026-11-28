/*
 * XREFs of ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804CA500
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18004E364 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180400548 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1804B6AF8 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnInvokeCommand(
        CLibraryFolderContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // edi
  _QWORD *v5; // rbx
  IUnknown *v6; // rcx
  HWND phwnd; // [rsp+30h] [rbp-18h] BYREF

  Error = -2147467259;
  if ( a2 <= 1 )
  {
    Error = -2147024882;
    v5 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = (IUnknown *)*((_QWORD *)this + 9);
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 14);
      Error = SHGetIDListFromObject(v6, (LPITEMIDLIST *)v5);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CPinUnpinTask::s_SetPinUnpin, v5, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v5);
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
