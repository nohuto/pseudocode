/*
 * XREFs of ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x1802DB1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x180064774 (SHGetUserSid.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall MsaWindowManagerImpl::RegisterBackgroundExecution(MsaWindowManagerImpl *this)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  IServiceProvider *ptr; // rbx
  _TOKEN_USER *v6; // rcx
  int v7; // r8d
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > callerPackageFullName; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > userSid; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  BACKGROUND_ACCESS_STATE state; // [rsp+98h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IBackgroundAccessManagerService> service; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceHost; // [rsp+A8h] [rbp+38h] BYREF

  serviceHost.ptr_ = 0LL;
  service.ptr_ = 0LL;
  memset(&userSid, 0, sizeof(userSid));
  memset(&callerPackageFullName, 0, sizeof(callerPackageFullName));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
  Instance = CoCreateInstance(
               &CLSID_ShellServiceHost,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceHost.ptr_);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    ptr = serviceHost.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&service);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_BackgroundAccessManagerService,
                 &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
                 (void **)&service.ptr_);
    v3 = Instance;
    if ( Instance >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&userSid);
      userSid._cchStringData = -1LL;
      userSid._cchStringDataCapacity = -1LL;
      Instance = SHGetUserSid(v6, &userSid._pszStringData, v7);
      v3 = Instance;
      if ( Instance >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&callerPackageFullName);
        callerPackageFullName._cchStringData = -1LL;
        callerPackageFullName._cchStringDataCapacity = -1LL;
        Instance = ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))this[-1].MarshalInterface)(
                     &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >,
                     &callerPackageFullName);
        v3 = Instance;
        if ( Instance >= 0 )
        {
          if ( service.ptr_->GetPackageAccessState(
                 service.ptr_,
                 userSid._pszStringData,
                 callerPackageFullName._pszStringData,
                 &state) == -2147024894 )
          {
            Instance = service.ptr_->RegisterPackage(
                         service.ptr_,
                         userSid._pszStringData,
                         callerPackageFullName._pszStringData);
            v3 = Instance;
            if ( Instance < 0 )
            {
              v4 = 103;
              goto LABEL_16;
            }
            Instance = service.ptr_->GetPackageAccessState(
                         service.ptr_,
                         userSid._pszStringData,
                         callerPackageFullName._pszStringData,
                         &state);
            v3 = Instance;
            if ( Instance < 0 )
            {
              v4 = 106;
              goto LABEL_16;
            }
            state |= 2u;
            Instance = ((__int64 (__fastcall *)(IBackgroundAccessManagerService *, wchar_t *, wchar_t *))service.ptr_->SetPackageAccessState)(
                         service.ptr_,
                         userSid._pszStringData,
                         callerPackageFullName._pszStringData);
            v3 = Instance;
            if ( Instance < 0 )
            {
              v4 = 110;
              goto LABEL_16;
            }
          }
          v3 = 0;
          goto LABEL_18;
        }
        v4 = 93;
      }
      else
      {
        v4 = 92;
      }
    }
    else
    {
      v4 = 91;
    }
  }
  else
  {
    v4 = 89;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", Instance);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&callerPackageFullName);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&userSid);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&service);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
  return v3;
}
