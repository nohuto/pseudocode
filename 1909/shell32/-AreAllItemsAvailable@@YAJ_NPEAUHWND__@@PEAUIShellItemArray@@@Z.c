/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180092430
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x180092070 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x180092080 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800922C8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180092310 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009238C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x18009254C (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x180092BA4 (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F2E38 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802F2EE0 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802F351C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1802F35C8 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x1802F49FC (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x1802F4AFC (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 *     ?PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@W4CloudFilePinAction@123@@Z @ 0x1803C0118 (-PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803D8AD0 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  int UnavailableCloudFileItems; // eax
  int v11; // eax
  unsigned int v12; // esi
  struct IShellItemArray *v13; // rbx
  int StorageProviderDisplayName; // eax
  __int64 v15; // rdx
  Windows::Internal::SyncRootHelpers *v16; // rbx
  unsigned __int16 **v17; // r8
  int v18; // eax
  __int64 v19; // r8
  bool v20; // bl
  int v21; // eax
  bool v22[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v23; // [rsp+28h] [rbp-D8h] BYREF
  HWND v24; // [rsp+30h] [rbp-D0h]
  unsigned int v25; // [rsp+38h] [rbp-C8h]
  struct IShellItemVtbl *lpVtbl; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  Windows::Internal::SyncRootHelpers *v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItemArray *v30; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  _BYTE v37[8]; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v38[40]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v39[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v38,
    (__int64)"AreAllItemsAvailable");
  v38[0] = (volatile signed __int32 *)&FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity((FileExplorerTelemetry::AreAllItemsAvailable *)v38);
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v37);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30C,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_6;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v30);
  UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, v8, (enum ItemUnavailabilityReason *)&v28, &v30);
  v7 = UnavailableCloudFileItems;
  if ( UnavailableCloudFileItems < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x310,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)UnavailableCloudFileItems);
    goto LABEL_5;
  }
  if ( v30 )
  {
    v11 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v30->lpVtbl->GetCount)(v30, &v29);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x314,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v11,
        *(int *)v22);
      goto LABEL_4;
    }
    if ( !v29 )
      goto LABEL_4;
    v12 = (unsigned int)v28;
    v7 = -2144927678;
    if ( !a2 && !a1 )
    {
LABEL_31:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(v38, v12, v7);
      goto LABEL_5;
    }
    v13 = v30;
    v28 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v31.lpVtbl = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v28);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, Windows::Internal::SyncRootHelpers **))v13->lpVtbl->GetItemAt)(
                                   v13,
                                   0LL,
                                   &v28);
    if ( StorageProviderDisplayName >= 0 )
    {
      v16 = v28;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      v35 = -1LL;
      v36 = -1LL;
      StorageProviderDisplayName = (*(__int64 (__fastcall **)(Windows::Internal::SyncRootHelpers *, _QWORD, __int64 *))(*(_QWORD *)v16 + 40LL))(
                                     v16,
                                     0LL,
                                     &v34);
      if ( StorageProviderDisplayName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
        v32 = -1LL;
        v33 = -1LL;
        StorageProviderDisplayName = Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(v28, &v31, v17);
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v39);
          v39[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v39);
          v23 = v29;
          lpVtbl = v31.lpVtbl;
          v27 = v34;
          v24 = a2;
          v25 = v12;
          v22[0] = 0;
          v18 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v23, v22);
          v20 = v22[0];
          if ( v18 >= 0 )
          {
            if ( v22[0] )
            {
              if ( (v12 & 0x40) == 0 )
              {
                v21 = Windows::Internal::SyncRootHelpers::PerformCloudFilePinAction(a2, v30, 1LL);
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x32E,
                    (unsigned int)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v21,
                    *(int *)v22);
              }
              if ( (v12 & 4) != 0 )
                v7 = 0;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x329,
              (unsigned int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v18,
              *(int *)v22);
          }
          LOBYTE(v19) = v20;
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v39, v12, v19, v29);
          v39[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v39);
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(v39);
          goto LABEL_30;
        }
        v15 = 801LL;
      }
      else
      {
        v15 = 800LL;
      }
    }
    else
    {
      v15 = 799LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName,
      *(int *)v22);
LABEL_30:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v28);
    goto LABEL_31;
  }
LABEL_4:
  FileExplorerTelemetry::AreAllItemsAvailable::Stop(v38, (unsigned int)v28, 0LL);
  v7 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v30);
LABEL_6:
  v38[0] = (volatile signed __int32 *)&FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v38);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v38);
  return v7;
}
