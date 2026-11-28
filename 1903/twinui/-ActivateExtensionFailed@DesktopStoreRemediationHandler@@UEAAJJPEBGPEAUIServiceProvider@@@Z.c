/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011F790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x1800B7EE0 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180117894 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180120030 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180128DF0 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180412980 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int result,
        const wchar_t *appUserModelId,
        IServiceProvider *services)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  PackageOrigin v11; // r14d
  IAppActivationRemediationInfo *ptr; // rbx
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v16; // eax
  HRESULT v17; // ecx
  PackageOrigin bIgnoreCase; // [rsp+20h] [rbp-60h]
  PackageOrigin bIgnoreCasea; // [rsp+20h] [rbp-60h]
  unsigned __int8 isMsixvc[8]; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppActivationRemediationInfo> remediationInfo; // [rsp+48h] [rbp-38h] BYREF
  ACTIVATEOPTIONSINTERNAL aoi; // [rsp+50h] [rbp-30h] BYREF
  unsigned int appxPackageStatus; // [rsp+54h] [rbp-2Ch] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > packageFullName; // [rsp+58h] [rbp-28h] BYREF
  unsigned int tempOrigin; // [rsp+60h] [rbp-20h] BYREF
  ACTIVATIONERROR_DISMISS_METHOD dismissMethod; // [rsp+64h] [rbp-1Ch] BYREF
  ACTIVATION_PHASE activationPhase; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 userContextToken; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  unsigned __int8 showUI; // [rsp+B8h] [rbp+38h] BYREF

  remediationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&remediationInfo);
  v7 = services->QueryService(
         services,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         (void **)&remediationInfo);
  v8 = v7;
  if ( v7 >= 0 )
  {
    dismissMethod = AEDM_UNKNOWN;
    packageFullName.m_ptr = 0LL;
    v9 = remediationInfo.ptr_->get_ActivateOptions(remediationInfo.ptr_, &aoi);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 296;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v9);
LABEL_33:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > *)&packageFullName);
      goto LABEL_34;
    }
    v9 = remediationInfo.ptr_->get_PackageOrigin(remediationInfo.ptr_, &tempOrigin);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 297;
      goto LABEL_19;
    }
    v11 = tempOrigin;
    ptr = remediationInfo.ptr_;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &packageFullName,
      0LL);
    v9 = ptr->get_PackageFullName(ptr, &packageFullName.m_ptr);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 299;
      goto LABEL_19;
    }
    v9 = remediationInfo.ptr_->get_UserContextToken(remediationInfo.ptr_, &userContextToken);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 300;
      goto LABEL_19;
    }
    v9 = remediationInfo.ptr_->get_PackageStatus(remediationInfo.ptr_, &appxPackageStatus);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 301;
      goto LABEL_19;
    }
    v9 = remediationInfo.ptr_->get_ActivationPhase(remediationInfo.ptr_, &activationPhase);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 302;
      goto LABEL_19;
    }
    v9 = remediationInfo.ptr_->get_ShowUI(remediationInfo.ptr_, &showUI);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 303;
      goto LABEL_19;
    }
    v9 = remediationInfo.ptr_->get_IsMsixvc(remediationInfo.ptr_, isMsixvc);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 304;
      goto LABEL_19;
    }
    if ( (aoi & 0x10003) == 0 && showUI && (aoi & 0x80000) == 0 )
    {
      if ( result == -2147024894 && isMsixvc[0] )
      {
        v13 = LaunchStoreForError(
                -2147024894,
                packageFullName.m_ptr,
                appUserModelId,
                appxPackageStatus,
                bIgnoreCase,
                userContextToken,
                1);
LABEL_38:
        v8 = v13;
        goto LABEL_33;
      }
      if ( CompareStringOrdinal(appUserModelId, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2
        || result == -2147023636
        || result == -2144927149 )
      {
        v16 = MaybeShowActivationErrorPopupIfCritical(result, v11, appUserModelId, activationPhase, &dismissMethod);
        v8 = v16;
        if ( v16 >= 0 || !ShouldLaunchStoreForError(v16) )
          goto LABEL_33;
        v13 = LaunchStoreForError(
                v17,
                packageFullName.m_ptr,
                appUserModelId,
                appxPackageStatus,
                bIgnoreCasea,
                userContextToken,
                0);
        goto LABEL_38;
      }
      if ( result == -2147009284 )
      {
        v14 = AttemptStoreRepairAsync();
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x150u,
            "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v14);
      }
    }
    v8 = result;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x11Au,
    "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    v7);
LABEL_34:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&remediationInfo);
  return v8;
}
