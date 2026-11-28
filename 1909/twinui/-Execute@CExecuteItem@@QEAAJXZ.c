/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A4820
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A4440 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18011F98C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x180121680 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180192FC8 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DB4E0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18025F7F0 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18025FBA0 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18025FCBC (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18025FDBC (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180265E0C (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180458EE8 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x1800A49E0 (ServiceProviderImpl--Make__lambda_f1e32a663525b7d89d40c89275a000c6___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1800A4AD0 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::Execute(const CHAR **this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v8; // rax
  LPWSTR ppwsz; // [rsp+40h] [rbp-10h] BYREF
  LPWSTR v10; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF
  __int64 v12; // [rsp+90h] [rbp+40h] BYREF
  IUnknown *punkSite; // [rsp+98h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
      goto LABEL_14;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppwsz);
    v4 = this[2];
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v12) >= 0 )
      {
        v10 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v12 + 24LL))(v12, &v10, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    ContextMenu = ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___(this[22], v5, &punkSite);
    if ( ContextMenu < 0 )
    {
LABEL_13:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&ppwsz);
LABEL_14:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)ContextMenu;
    }
    IUnknown_SetSite(punk, punkSite);
    ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                    punk,
                    PopupMenu,
                    0LL,
                    1LL,
                    255,
                    (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( ContextMenu >= 0 )
    {
      if ( this[2] )
        goto LABEL_22;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_22:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          v8 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (const CHAR *)v8;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_12;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, const CHAR **))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_12:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_13;
  }
  return (unsigned int)ContextMenu;
}
