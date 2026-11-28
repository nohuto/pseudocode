/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800A3A5C
 * Callers:
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1800A367C (-UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800A3938 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x1802EEB78 (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802EEE08 (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1803C4558 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?GetTransferProgress@CFilePlaceholder@@AEAAJPEAK0@Z @ 0x1803C8DE0 (-GetTransferProgress@CFilePlaceholder@@AEAAJPEAK0@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F8B30 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x180478120 (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  v6 = (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v9);
  if ( v6 >= 0 )
  {
    v7 = v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 64LL))(
           v7,
           a3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return (unsigned int)v6;
}
