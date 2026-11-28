/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180084D84
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x1800854A0 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180081290 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180084E78 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x180084EFC (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180118DC8 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  int CallingProcessAppId; // eax
  HRESULT PackageFullNameFromAppId; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  unsigned int v5; // edi
  IApplicationResolver *ptr; // rbx
  Microsoft::WRL::Details::Dummy v7; // r8
  HRESULT JumpList; // eax
  unsigned int v10; // edx
  int Instance; // eax
  unsigned int v12; // edx
  IApplicationResolver *v13; // rdi
  IApplicationResolver_vtbl *v14; // rbx
  DWORD CurrentProcessId; // eax
  unsigned int v16; // edx
  void *retaddr; // [rsp+68h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > appId; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationResolver> par; // [rsp+80h] [rbp+30h] BYREF
  wchar_t *strRef; // [rsp+88h] [rbp+38h] BYREF

  appId.m_ptr = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&appId.m_ptr);
  par.ptr_ = 0LL;
  if ( CallingProcessAppId >= 0 )
  {
    par.ptr_ = 0LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(appId.m_ptr, (wchar_t **)&par);
    v5 = PackageFullNameFromAppId;
    ptr = par.ptr_;
    if ( PackageFullNameFromAppId < 0 )
    {
      v10 = 89;
    }
    else
    {
      strRef = (wchar_t *)par.ptr_;
      PackageFullNameFromAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                                   &this->m_packageFullName,
                                   &strRef,
                                   v4);
      v5 = PackageFullNameFromAppId;
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( ptr )
          CoTaskMemFree(ptr);
        goto LABEL_6;
      }
      v10 = 90;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      PackageFullNameFromAppId);
    if ( ptr )
      CoTaskMemFree(ptr);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&par);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)&par.ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v12 = 97;
LABEL_20:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&par);
    goto LABEL_9;
  }
  v13 = par.ptr_;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &appId,
    0LL);
  v14 = v13->__vftable;
  CurrentProcessId = GetCurrentProcessId();
  Instance = v14->GetAppIDForProcess(v13, CurrentProcessId, &appId.m_ptr, 0LL, 0LL, 0LL);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v12 = 98;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&par);
LABEL_6:
  par.ptr_ = (IApplicationResolver *)appId.m_ptr;
  JumpList = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&this->m_appId, (wchar_t *const *)&par, v7);
  v5 = JumpList;
  if ( JumpList < 0 )
  {
    v16 = 100;
  }
  else
  {
    JumpList = Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList(this);
    v5 = JumpList;
    if ( JumpList >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v16 = 101;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v16, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", JumpList);
LABEL_9:
  if ( appId.m_ptr )
    CoTaskMemFree(appId.m_ptr);
  return v5;
}
