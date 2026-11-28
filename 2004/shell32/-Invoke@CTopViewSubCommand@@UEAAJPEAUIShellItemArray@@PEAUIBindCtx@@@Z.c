/*
 * XREFs of ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BB3F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x1802BAB84 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x1802BB26C (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x1802BCBE4 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 */

__int64 __fastcall CTopViewSubCommand::Invoke(
        CTopViewSubCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT Service; // ebx
  CTopViewSubCommand *v5; // rcx
  __int64 v6; // rax
  int SpecialByFolderNavigationTarget; // eax
  struct IShellItem *v9; // [rsp+20h] [rbp-50h] BYREF
  struct ITopViewAwareItem *v10; // [rsp+28h] [rbp-48h] BYREF
  struct IFolderView *v11; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-30h] BYREF

  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
  if ( Service >= 0 )
  {
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &IID_IFolderView,
                &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                (void **)&v11);
    if ( Service >= 0 )
    {
      Service = GetTopViewAwareItemFromView(v11, &v10);
      if ( Service >= 0 )
      {
        if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, v13) >= 0 )
          FireSQMTopViewChanged(
            (const struct TOPVIEWKEY *)v13,
            (CTopViewSubCommand *)((char *)this + 12),
            *((struct IUnknown **)this - 1));
        v9 = 0LL;
        v6 = *(_QWORD *)((char *)this + 28) - TOPVIEWID_ByFolder;
        if ( !v6 )
          v6 = *(_QWORD *)((char *)this + 36) - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
        if ( v6 )
          SpecialByFolderNavigationTarget = -2147467259;
        else
          SpecialByFolderNavigationTarget = CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(v5, v11, &v9);
        if ( SpecialByFolderNavigationTarget >= 0
          || (Service = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *, struct IShellItem **))(*(_QWORD *)v10 + 40LL))(
                          v10,
                          (char *)this + 12,
                          &v9),
              Service >= 0) )
        {
          Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                      ppvOut,
                      v9,
                      1048577LL);
          ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      ((void (__fastcall *)(struct IFolderView *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Service;
}
