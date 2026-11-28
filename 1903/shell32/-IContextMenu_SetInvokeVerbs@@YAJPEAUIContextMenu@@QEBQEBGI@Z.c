/*
 * XREFs of ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x1801BD76C
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x180091258 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801D61DC (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180238320 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x180239818 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x180239B28 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z @ 0x180390980 (-SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z @ 0x1804EBAB0 (-SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IContextMenu_SetInvokeVerbs(
        struct IContextMenu *a1,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v6 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
         &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *const *, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           a2,
           a3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return (unsigned int)v6;
}
