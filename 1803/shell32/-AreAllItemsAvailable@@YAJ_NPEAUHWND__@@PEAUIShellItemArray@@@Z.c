/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18005AD2C
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x18005AA90 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18005AA9C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x18005AE7C (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18005AF68 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005AFA0 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18005B03C (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005B0A4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BC34 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800DECCC (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180292830 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802928D4 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180292E00 (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180292E9C (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x180294228 (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x1802942F4 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 *     ?PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@W4CloudFilePinAction@123@@Z @ 0x18035BA38 (-PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180370D98 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  int UnavailableCloudFileItems; // eax
  const GUID *v13; // rax
  int v14; // eax
  unsigned int v15; // esi
  struct IShellItemArray *v16; // rbx
  int StorageProviderDisplayName; // eax
  __int64 v18; // rdx
  Windows::Internal::SyncRootHelpers *v19; // rbx
  unsigned __int16 **v20; // r8
  int v21; // eax
  __int64 v22; // r8
  bool v23; // bl
  int v24; // eax
  bool v25; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::SyncRootHelpers *v26; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItemArray *v28; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItem v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  Windows::Internal::SyncRootHelpers **v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  _BYTE v35[16]; // [rsp+80h] [rbp-80h] BYREF
  void **v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[24]; // [rsp+98h] [rbp-68h] BYREF
  int v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  _QWORD v40[40]; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int pData; // [rsp+310h] [rbp+210h] BYREF
  HWND v42; // [rsp+318h] [rbp+218h]
  unsigned int v43; // [rsp+320h] [rbp+220h]
  struct IShellItemVtbl *lpVtbl; // [rsp+328h] [rbp+228h]
  Windows::Internal::SyncRootHelpers **v45; // [rsp+330h] [rbp+230h]
  __int64 v46; // [rsp+338h] [rbp+238h]
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &v36,
    "AreAllItemsAvailable");
  v36 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v36);
  v7 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                           v6,
                                           lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v7 > 5u
    && (*((_QWORD *)v7 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v7 + 3) & 0x200000000000LL) == *((_QWORD *)v7 + 3) )
  {
    LODWORD(v26) = GetCurrentThreadId();
    v45 = &v26;
    v46 = 4LL;
    v13 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v36);
    TlgWrite(v7, &unk_18057311F, (LPCGUID)(v39 + 8), v13, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  if ( !v38 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v35);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30C,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
  UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, v10, (enum ItemUnavailabilityReason *)&v26, &v28);
  v9 = UnavailableCloudFileItems;
  if ( UnavailableCloudFileItems < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x310,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)UnavailableCloudFileItems);
    goto LABEL_9;
  }
  if ( v28 )
  {
    v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v28->lpVtbl->GetCount)(v28, &v27);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x314,
        (__int64)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_8;
    }
    if ( !v27 )
      goto LABEL_8;
    v15 = (unsigned int)v26;
    v9 = -2144927678;
    if ( !a2 && !a1 )
    {
LABEL_37:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v36, v15, v9);
      goto LABEL_9;
    }
    v16 = v28;
    v26 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v29.lpVtbl = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, Windows::Internal::SyncRootHelpers **))v16->lpVtbl->GetItemAt)(
                                   v16,
                                   0LL,
                                   &v26);
    if ( StorageProviderDisplayName >= 0 )
    {
      v19 = v26;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      StorageProviderDisplayName = (*(__int64 (__fastcall **)(Windows::Internal::SyncRootHelpers *, _QWORD, Windows::Internal::SyncRootHelpers ***))(*(_QWORD *)v19 + 40LL))(
                                     v19,
                                     0LL,
                                     &v32);
      if ( StorageProviderDisplayName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        StorageProviderDisplayName = Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(v26, &v29, v20);
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v40);
          v40[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v40);
          pData = v27;
          lpVtbl = v29.lpVtbl;
          v45 = v32;
          v42 = a2;
          v43 = v15;
          v25 = 0;
          v21 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&pData, &v25);
          v23 = v25;
          if ( v21 >= 0 )
          {
            if ( v25 )
            {
              if ( (v15 & 0x40) == 0 )
              {
                v24 = Windows::Internal::SyncRootHelpers::PerformCloudFilePinAction(a2, v28, 1LL);
                if ( v24 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x32E,
                    (__int64)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v24);
              }
              if ( (v15 & 4) != 0 )
                v9 = 0;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x329,
              (__int64)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v21);
          }
          LOBYTE(v22) = v23;
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v40, v15, v22, v27);
          v40[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v40);
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v40);
          goto LABEL_36;
        }
        v18 = 801LL;
      }
      else
      {
        v18 = 800LL;
      }
    }
    else
    {
      v18 = 799LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName);
LABEL_36:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
    goto LABEL_37;
  }
LABEL_8:
  FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v36, (unsigned int)v26, 0LL);
  v9 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
LABEL_10:
  v36 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v36);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&v36);
  return v9;
}
