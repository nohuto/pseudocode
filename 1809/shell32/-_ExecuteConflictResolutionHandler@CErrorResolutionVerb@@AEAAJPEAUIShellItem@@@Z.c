/*
 * XREFs of ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x1803C2C28
 * Callers:
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803C13B0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801BD708 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x18025D110 (SHExtCoCreateInstanceCheckCategory.c)
 *     ?GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z @ 0x1803C1914 (-GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803C1968 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1803C1B60 (-InitFromItem@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERT.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803C43AC (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall CErrorResolutionVerb::_ExecuteConflictResolutionHandler(POINT *this, struct IShellItem *a2)
{
  int FileSystemOrPlaceholderPath; // ebx
  __int64 v5; // rax
  bool v6; // bl
  __int64 *v7; // rbx
  unsigned __int16 *v8; // rsi
  __int64 v9; // rdi
  HMONITOR v10; // rax
  int v12[2]; // [rsp+40h] [rbp-19h] BYREF
  SYNC_TRANSFER_STATUS v13[2]; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-9h] BYREF
  __int64 v15; // [rsp+58h] [rbp-1h]
  __int64 v16; // [rsp+60h] [rbp+7h]
  struct _GUID v17; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp+1Fh] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, &v14);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    FileSystemOrPlaceholderPath = -2147023728;
    if ( (int)GetSyncTransferStatusFromIndexer(v14, 0LL, v13, v12) >= 0
      && v13[0] == STS_HASERROR
      && v12[0] == -2147218681 )
    {
      *(_QWORD *)v13 = 0LL;
      FileSystemOrPlaceholderPath = CPropertyStoreHelperBase<INamedPropertyStore>::InitFromItem((__int64)v13, a2);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        pvar.vt = 0;
        v17 = GUID_NULL;
        FileSystemOrPlaceholderPath = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                                        v13,
                                        (__int64)L"ConflictResolutionCLSID",
                                        &pvar);
        if ( FileSystemOrPlaceholderPath >= 0 )
          FileSystemOrPlaceholderPath = CPropVariant::GetAsCLSID(&pvar, &v17);
        PropVariantClear(&pvar);
        if ( FileSystemOrPlaceholderPath >= 0 )
        {
          v5 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&CLSID_CachedFileUpdaterMergeHandler.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&CLSID_CachedFileUpdaterMergeHandler.Data1 )
            v5 = *(_QWORD *)v17.Data4 - *(_QWORD *)CLSID_CachedFileUpdaterMergeHandler.Data4;
          *(_QWORD *)v12 = 0LL;
          v6 = v5 == 0;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
          FileSystemOrPlaceholderPath = SHExtCoCreateInstanceCheckCategory(
                                          &v17,
                                          &CATID_FilePlaceholderMergeHandler,
                                          0LL,
                                          v6 ? 1 : 4,
                                          0,
                                          &GUID_d97b5aac_c792_433c_975d_35c4eadc7a9d,
                                          (LPVOID *)v12);
          if ( FileSystemOrPlaceholderPath >= 0 )
          {
            v7 = *(__int64 **)v12;
            v8 = v14;
            v9 = **(_QWORD **)v12;
            v10 = MonitorFromPoint(this[10], 2u);
            FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 *, HMONITOR))(v9 + 32))(
                                            v7,
                                            v8,
                                            v10);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
        }
      }
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)v13);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
