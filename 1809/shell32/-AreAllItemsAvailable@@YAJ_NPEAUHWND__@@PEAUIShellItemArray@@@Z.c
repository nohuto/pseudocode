/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180046330
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x180046320 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18002C414 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x1800464EC (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x18004666C (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800467B4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180046BF8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x180046C40 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B8268 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C41F4 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A0098 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802EDBCC (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802EDC74 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EE2AC (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1802EE358 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x1802EF76C (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x1802EF844 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 *     ?PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@W4CloudFilePinAction@123@@Z @ 0x1803C1E58 (-PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803DA030 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  bool v8; // dl
  int UnavailableCloudFileItems; // eax
  __int64 v10; // rcx
  int v12; // eax
  unsigned int v13; // esi
  struct IShellItemArray *v14; // rbx
  int StorageProviderDisplayName; // eax
  __int64 v16; // rdx
  Windows::Internal::SyncRootHelpers *v17; // rbx
  unsigned __int16 **v18; // r8
  int v19; // eax
  __int64 v20; // r8
  bool v21; // bl
  int v22; // eax
  __int64 v23; // rax
  bool v24[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+28h] [rbp-D8h] BYREF
  HWND v26; // [rsp+30h] [rbp-D0h]
  unsigned int v27; // [rsp+38h] [rbp-C8h]
  struct IShellItemVtbl *lpVtbl; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  Windows::Internal::SyncRootHelpers *v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItemArray *v32; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  _BYTE v39[8]; // [rsp+98h] [rbp-68h] BYREF
  void **v40; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v41[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v42; // [rsp+C0h] [rbp-40h]
  LPVOID *v43; // [rsp+C8h] [rbp-38h]
  int *v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D8h] [rbp-28h] BYREF
  char v46; // [rsp+DCh] [rbp-24h]
  _BYTE v47[32]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v48[3]; // [rsp+100h] [rbp+0h] BYREF
  char v49; // [rsp+118h] [rbp+18h]
  __int64 v50; // [rsp+120h] [rbp+20h]
  _BYTE v51[144]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v52[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v53; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v54[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v50 = 1LL;
  v41[0] = 0LL;
  v41[1] = &v40;
  v41[2] = 0LL;
  v43 = v48;
  v42 = 0;
  v44 = &v45;
  v45 = 0;
  v48[1] = "AreAllItemsAvailable";
  v46 = 0;
  v49 = 0;
  LODWORD(v48[0]) = 0;
  v48[2] = 0LL;
  v52[0] = 0LL;
  memset_0(v51, 0, sizeof(v51));
  v53 = 0LL;
  v52[1] = 0LL;
  v52[2] = 0LL;
  v40 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity((FileExplorerTelemetry::AreAllItemsAvailable *)&v40);
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v39);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
    UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, v8, (enum ItemUnavailabilityReason *)&v30, &v32);
    v7 = UnavailableCloudFileItems;
    if ( UnavailableCloudFileItems < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x310,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)UnavailableCloudFileItems,
        *(int *)v24);
      goto LABEL_5;
    }
    if ( !v32 )
    {
LABEL_4:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v40, (unsigned int)v30, 0LL);
      v7 = 0;
LABEL_5:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
      goto LABEL_6;
    }
    v12 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v32->lpVtbl->GetCount)(v32, &v31);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x314,
        (__int64)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_4;
    }
    if ( !v31 )
      goto LABEL_4;
    v13 = (unsigned int)v30;
    v7 = -2144927678;
    if ( !a2 && !a1 )
    {
LABEL_35:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v40, v13, v7);
      goto LABEL_5;
    }
    v14 = v32;
    v30 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v33.lpVtbl = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, Windows::Internal::SyncRootHelpers **))v14->lpVtbl->GetItemAt)(
                                   v14,
                                   0LL,
                                   &v30);
    if ( StorageProviderDisplayName >= 0 )
    {
      v17 = v30;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
      v37 = -1LL;
      v38 = -1LL;
      StorageProviderDisplayName = (*(__int64 (__fastcall **)(Windows::Internal::SyncRootHelpers *, _QWORD, __int64 *))(*(_QWORD *)v17 + 40LL))(
                                     v17,
                                     0LL,
                                     &v36);
      if ( StorageProviderDisplayName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
        v34 = -1LL;
        v35 = -1LL;
        StorageProviderDisplayName = Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(v30, &v33, v18);
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v54);
          v54[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v54);
          v25 = v31;
          lpVtbl = v33.lpVtbl;
          v29 = v36;
          v26 = a2;
          v27 = v13;
          v24[0] = 0;
          v19 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v25, v24);
          v21 = v24[0];
          if ( v19 >= 0 )
          {
            if ( v24[0] )
            {
              if ( (v13 & 0x40) == 0 )
              {
                v22 = Windows::Internal::SyncRootHelpers::PerformCloudFilePinAction(a2, v32, 1LL);
                if ( v22 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x32E,
                    (__int64)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v22);
              }
              if ( (v13 & 4) != 0 )
                v7 = 0;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x329,
              (__int64)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v19);
          }
          LOBYTE(v20) = v21;
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v54, v13, v20, v31);
          v54[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v54);
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v54);
          goto LABEL_34;
        }
        v16 = 801LL;
      }
      else
      {
        v16 = 800LL;
      }
    }
    else
    {
      v16 = 799LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName);
LABEL_34:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30C,
    (unsigned int)"shell\\shell32\\itemhelp.cpp",
    (const char *)(unsigned int)v6,
    *(int *)v24);
LABEL_6:
  v40 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v40);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v53);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v52);
  wil::details::StoredCallContextInfo::ClearMessage(v48);
  if ( v45 == 1 )
  {
    v45 = 2;
    v23 = wil::details::static_lazy<FileExplorerLogging>::get(
            v10,
            lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD *)(v23 + 8), v47);
  }
  v45 = 3;
  if ( v42 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v41);
  return v7;
}
