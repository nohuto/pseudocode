/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18005FC1C
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x18005F520 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18005F530 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005FBD4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x18005FDD8 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x18005FE8C (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005FF38 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AA850 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B56B8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C4FD0 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180325108 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803251B0 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18032588C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180325938 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x180326CDC (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x180326D88 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  int UnavailableCloudFileItems; // eax
  __int64 v10; // rcx
  int v12; // eax
  unsigned int v13; // r14d
  struct IShellItemArray *v14; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int StorageProviderDisplayName; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // r8
  bool v23; // bl
  int v24; // eax
  void *v25; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v27; // rax
  bool v28[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v29; // [rsp+28h] [rbp-D8h] BYREF
  HWND v30; // [rsp+30h] [rbp-D0h]
  unsigned int v31; // [rsp+38h] [rbp-C8h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v35; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItemArray *v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  _BYTE v43[8]; // [rsp+98h] [rbp-68h] BYREF
  void **v44; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v45[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v46; // [rsp+C0h] [rbp-40h]
  int *v47; // [rsp+C8h] [rbp-38h]
  int *v48; // [rsp+D0h] [rbp-30h]
  int v49; // [rsp+D8h] [rbp-28h] BYREF
  char v50; // [rsp+DCh] [rbp-24h]
  _BYTE v51[32]; // [rsp+E0h] [rbp-20h] BYREF
  int v52; // [rsp+100h] [rbp+0h] BYREF
  const char *v53; // [rsp+108h] [rbp+8h]
  LPVOID lpMem; // [rsp+110h] [rbp+10h]
  char v55; // [rsp+118h] [rbp+18h]
  __int64 v56; // [rsp+120h] [rbp+20h]
  _BYTE v57[144]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v58; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v59; // [rsp+1C0h] [rbp+C0h]
  __int64 v60; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v61[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v45[0] = 0LL;
  v45[1] = &v44;
  v45[2] = 0LL;
  v46 = 0;
  v47 = &v52;
  v48 = &v49;
  v49 = 0;
  v50 = 0;
  v55 = 0;
  v52 = 0;
  v53 = "AreAllItemsAvailable";
  lpMem = 0LL;
  v56 = 1LL;
  v58 = 0LL;
  memset_0(v57, 0, sizeof(v57));
  v59 = 0LL;
  v60 = 0LL;
  v44 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity((FileExplorerTelemetry::AreAllItemsAvailable *)&v44);
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v43);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36);
    UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, v8, (enum ItemUnavailabilityReason *)&v34, &v36);
    v7 = UnavailableCloudFileItems;
    if ( UnavailableCloudFileItems < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x310,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)UnavailableCloudFileItems,
        *(int *)v28);
      goto LABEL_5;
    }
    if ( !v36 )
    {
LABEL_4:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v44, (unsigned int)v34, 0LL);
      v7 = 0;
LABEL_5:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36);
      goto LABEL_6;
    }
    v12 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v36->lpVtbl->GetCount)(v36, &v35);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x314,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v12,
        *(int *)v28);
      goto LABEL_4;
    }
    if ( !v35 )
      goto LABEL_4;
    v7 = -2144927678;
    v13 = v34;
    if ( !a2 && !a1 )
    {
LABEL_37:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v44, v13, v7);
      goto LABEL_5;
    }
    v34 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v14 = v36;
    GetItemAt = v36->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(
                                   v14,
                                   0LL,
                                   &v34);
    v17 = retaddr;
    if ( StorageProviderDisplayName >= 0 )
    {
      v19 = v34;
      v20 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v40);
      v41 = -1LL;
      v42 = -1LL;
      StorageProviderDisplayName = v20(v19, 0LL, &v40);
      v17 = retaddr;
      if ( StorageProviderDisplayName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
        v38 = -1LL;
        v39 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v34, &v37);
        v17 = retaddr;
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v61);
          v61[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v61);
          v29 = v35;
          v30 = a2;
          v31 = v13;
          v32 = v37;
          v33 = v40;
          v28[0] = 0;
          v21 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v29, v28);
          v23 = v28[0];
          if ( v21 >= 0 )
          {
            if ( v28[0] )
            {
              if ( (v13 & 0x40) == 0 )
              {
                v24 = FECommon_PerformCloudFilePinAction(a2, v36, 1LL);
                if ( v24 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x32E,
                    (unsigned int)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v24,
                    *(int *)v28);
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
              (unsigned int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v21,
              *(int *)v28);
          }
          LOBYTE(v22) = v23;
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v61, v13, v22, v35);
          v61[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v61);
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(v61);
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
      v17,
      (void *)v18,
      (unsigned int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName,
      *(int *)v28);
LABEL_36:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v40);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30C,
    (unsigned int)"shell\\shell32\\itemhelp.cpp",
    (const char *)(unsigned int)v6,
    *(int *)v28);
LABEL_6:
  v44 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v44);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v60);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v58);
  if ( v55 )
  {
    v25 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v25);
    v55 = 0;
  }
  lpMem = 0LL;
  if ( v49 == 1 )
  {
    v49 = 2;
    v27 = wil::details::static_lazy<FileExplorerLogging>::get(
            v10,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD *)(v27 + 8), v51);
  }
  v49 = 3;
  if ( v46 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v45);
  return v7;
}
