/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x18001B928
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x18001994C (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18000A9C4 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000AFCC (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x18001A680 (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  HRESULT CallingProcessHandle; // ebx
  wchar_t *m_ptr; // rcx
  int Instance; // eax
  DWORD CurrentProcessId; // edi
  IApplicationResolver *ptr; // rbx
  HRESULT v7; // eax
  Microsoft::WRL::Details::Dummy v8; // r8
  HRESULT CallingProcessAppId; // eax
  Microsoft::WRL::Details::Dummy v11; // r8
  unsigned int v12; // esi
  wchar_t *v13; // rbx
  HRESULT PackageFullNameFromAppId; // eax
  Microsoft::WRL::Details::Dummy v15; // r8
  IApplicationResolver *v16; // rdi
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  void *retaddr; // [rsp+78h] [rbp+28h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > appId; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationResolver> par; // [rsp+90h] [rbp+40h] BYREF
  void *v24; // [rsp+98h] [rbp+48h] BYREF

  appId.m_ptr = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                           0x1000u,
                           RCC_ASSERT_IF_RUNTIMEBROKER,
                           (void **)&appId.m_ptr);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::IsProcessAppContainer(appId.m_ptr, &this->m_isAppContainer);
  m_ptr = appId.m_ptr;
  appId.m_ptr = 0LL;
  if ( (unsigned __int64)m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
  if ( CallingProcessHandle < 0 )
  {
    v17 = 85;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      CallingProcessHandle);
    return (unsigned int)CallingProcessHandle;
  }
  if ( !this->m_isAppContainer )
  {
    par.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&par);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&par.ptr_);
    CallingProcessHandle = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x63u,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        Instance);
    }
    else
    {
      CurrentProcessId = GetCurrentProcessId();
      appId.m_ptr = 0LL;
      ptr = par.ptr_;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &appId,
        0LL);
      v7 = ptr->GetAppIDForProcess(ptr, CurrentProcessId, &appId.m_ptr, 0LL, 0LL, 0LL);
      CallingProcessHandle = v7;
      if ( v7 < 0 )
      {
        v20 = 104;
      }
      else
      {
        v24 = appId.m_ptr;
        v7 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
               &this->m_appId,
               (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&v24,
               v8);
        CallingProcessHandle = v7;
        if ( v7 >= 0 )
        {
          if ( appId.m_ptr )
            CoTaskMemFree(appId.m_ptr);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&par);
LABEL_13:
          CallingProcessHandle = Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList(this);
          if ( CallingProcessHandle >= 0 )
            return 0LL;
          v17 = 108;
          goto LABEL_25;
        }
        v20 = 105;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v20,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v7);
      if ( appId.m_ptr )
        CoTaskMemFree(appId.m_ptr);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&par);
    return (unsigned int)CallingProcessHandle;
  }
  appId.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &appId,
    0LL);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&appId.m_ptr);
  v12 = CallingProcessAppId;
  v13 = appId.m_ptr;
  if ( CallingProcessAppId < 0 )
  {
    v18 = 89;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      CallingProcessAppId);
    goto LABEL_35;
  }
  par.ptr_ = (IApplicationResolver *)appId.m_ptr;
  CallingProcessAppId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                          &this->m_appId,
                          (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&par,
                          v11);
  v12 = CallingProcessAppId;
  if ( CallingProcessAppId < 0 )
  {
    v18 = 90;
    goto LABEL_30;
  }
  par.ptr_ = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&par,
    0LL);
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v13, (wchar_t **)&par);
  v12 = PackageFullNameFromAppId;
  v16 = par.ptr_;
  if ( PackageFullNameFromAppId < 0 )
  {
    v19 = 93;
  }
  else
  {
    v24 = par.ptr_;
    PackageFullNameFromAppId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                 &this->m_packageFullName,
                                 (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&v24,
                                 v15);
    v12 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId >= 0 )
    {
      if ( v16 )
        CoTaskMemFree(v16);
      if ( v13 )
        CoTaskMemFree(v13);
      goto LABEL_13;
    }
    v19 = 94;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v19,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    PackageFullNameFromAppId);
  if ( v16 )
    CoTaskMemFree(v16);
LABEL_35:
  if ( v13 )
    CoTaskMemFree(v13);
  return v12;
}
