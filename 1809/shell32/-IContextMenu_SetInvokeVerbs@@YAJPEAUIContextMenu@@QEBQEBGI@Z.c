/*
 * XREFs of ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x1801BAE68
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800B2738 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801D25EC (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802325F0 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x180233D84 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x180234094 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z @ 0x180392340 (-SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z @ 0x1804EA970 (-SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
