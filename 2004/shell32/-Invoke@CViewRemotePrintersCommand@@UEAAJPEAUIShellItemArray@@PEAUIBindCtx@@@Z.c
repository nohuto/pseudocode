/*
 * XREFs of ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18025EB30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x18025F77C (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x180262398 (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CViewRemotePrintersCommand::Invoke(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT FolderFromSelection; // ebx
  const unsigned __int16 *v5; // rdx
  struct IBindCtx *v6; // r8
  LPITEMIDLIST v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, (struct IShellFolder **)&punk);
  if ( FolderFromSelection >= 0 )
  {
    if ( !punk )
      FolderFromSelection = -2147467259;
    if ( FolderFromSelection >= 0 )
    {
      ppidl = 0LL;
      FolderFromSelection = SHGetIDListFromObject(punk, &ppidl);
      if ( FolderFromSelection >= 0 )
      {
        pv = 0LL;
        FolderFromSelection = ParseRelativeNameFromParentIDList(
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                v5,
                                v6,
                                (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( FolderFromSelection >= 0 )
        {
          ppvOut = 0LL;
          FolderFromSelection = IUnknown_QueryService(
                                  *((IUnknown **)this - 1),
                                  (const GUID *const)&SID_STopLevelBrowser,
                                  &GUID_000214e2_0000_0000_c000_000000000046,
                                  &ppvOut);
          if ( FolderFromSelection >= 0 )
            FolderFromSelection = (*(__int64 (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(
                                    ppvOut,
                                    pv,
                                    1LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
        }
        CoTaskMemFree(pv);
      }
      v7 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v7);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return (unsigned int)FolderFromSelection;
}
