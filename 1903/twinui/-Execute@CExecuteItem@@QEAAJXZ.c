/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A24D0
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18011EB6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x1801208A0 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180194228 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260DAC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260EC8 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260FC8 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180267014 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180459828 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x1800A2690 (ServiceProviderImpl--Make__lambda_f1e32a663525b7d89d40c89275a000c6___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1800A2780 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const char *lpVerb; // rcx
  const _GUID *v5; // rdx
  const CExecuteItem::Execute::__l8::<lambda_f1e32a663525b7d89d40c89275a000c6> *v6; // r9
  UINT MenuDefaultItem; // eax
  wchar_t *obj; // rax
  CCoTaskMemPtr<unsigned short> spszVerbW; // [rsp+40h] [rbp-10h] BYREF
  const wchar_t *rgVerbs[1]; // [rsp+48h] [rbp-8h] BYREF
  IContextMenu *pContextMenu; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IContextMenuForProgInvoke> spcmpi; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spSite; // [rsp+98h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, &pContextMenu);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
      goto LABEL_14;
    }
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszVerbW);
    lpVerb = this->_invokeInfo.lpVerb;
    if ( lpVerb && SHStrDupA(lpVerb, &spszVerbW._obj) >= 0 )
    {
      spcmpi.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcmpi);
      if ( pContextMenu->QueryInterface(pContextMenu, &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81, (void **)&spcmpi) >= 0 )
      {
        rgVerbs[0] = spszVerbW._obj;
        spcmpi.ptr_->SetInvokeVerbs(spcmpi.ptr_, rgVerbs, 1u);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcmpi);
    }
    spSite.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSite);
    ContextMenu = ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___(
                    this->_punkSite,
                    v5,
                    (void **)&spSite.ptr_,
                    v6);
    if ( ContextMenu < 0 )
    {
LABEL_13:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSite);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszVerbW);
LABEL_14:
      pContextMenu->Release(pContextMenu);
      return (unsigned int)ContextMenu;
    }
    IUnknown_SetSite(pContextMenu, spSite.ptr_);
    ContextMenu = pContextMenu->QueryContextMenu(
                    pContextMenu,
                    PopupMenu,
                    0,
                    1u,
                    255u,
                    (this->_invokeInfo.lpVerb != 0LL ? 2048 : 1) | (!this->_fEnableContainerVerbs ? 2 : 0));
    if ( ContextMenu >= 0 )
    {
      if ( this->_invokeInfo.lpVerb )
        goto LABEL_22;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this->_invokeInfo.lpVerb = (const char *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this->_invokeInfo.lpVerb )
      {
LABEL_22:
        if ( this->_invokeInfo.lpVerb >= (const char *)0x10000 )
        {
          obj = spszVerbW._obj;
          this->_invokeInfo.fMask |= 0x4000u;
          this->_invokeInfo.lpVerbW = obj;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_12;
      }
      ContextMenu = pContextMenu->InvokeCommand(pContextMenu, (_CMINVOKECOMMANDINFO *)this);
    }
LABEL_12:
    IUnknown_SetSite(pContextMenu, 0LL);
    goto LABEL_13;
  }
  return (unsigned int)ContextMenu;
}
