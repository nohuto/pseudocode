/*
 * XREFs of ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1800B4D74
 * Callers:
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B41C0 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x180205010 (-_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x1802057E8 (-_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTIN.c)
 */

__int64 __fastcall CExplorerBrowser::_DetermineViewMode(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct FOLDERSETTINGS *a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147467259;
  if ( *((_DWORD *)this + 152) )
  {
    v5 = 0;
    *a3 = *(struct FOLDERSETTINGS *)((char *)this + 592);
    return (unsigned int)v5;
  }
  if ( !a2
    || (v5 = CExplorerBrowser::_DetermineInitialViewMode(this, a2, *((const unsigned __int16 **)this + 59), a3), v5 < 0) )
  {
    if ( !*((_QWORD *)this + 59) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 15),
             &IID_IFolderView,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &ppvOut) < 0 )
        goto LABEL_14;
      v5 = (*(__int64 (__fastcall **)(void *, struct FOLDERSETTINGS *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3);
      if ( v5 >= 0 && a3->ViewMode )
      {
        *((_DWORD *)this + 152) = 1;
        *((_DWORD *)this + 148) = a3->ViewMode;
      }
      else
      {
        v5 = -2147467259;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v5 >= 0 )
      return (unsigned int)v5;
LABEL_14:
    a3->ViewMode = 0;
    v5 = 1;
    a3->fFlags = 1;
  }
  return (unsigned int)v5;
}
