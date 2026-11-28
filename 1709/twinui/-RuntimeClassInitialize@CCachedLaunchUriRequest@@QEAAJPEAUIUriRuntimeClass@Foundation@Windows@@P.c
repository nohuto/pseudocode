/*
 * XREFs of ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801AAFC0
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x18019D418 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801A1C48 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?CloneUri@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801A3CE8 (-CloneUri@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeCl.c)
 *     ?GetParentLifetime@CCachedLaunchUriRequest@@AEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801A6380 (-GetParentLifetime@CCachedLaunchUriRequest@@AEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedLaunchUriRequest::RuntimeClassInitialize(
        CCachedLaunchUriRequest *this,
        Windows::Foundation::IUriRuntimeClass *uri,
        HSTRING__ *appId,
        PendingLaunchConfiguration configuration,
        CAutoHandle<void *> *hCallerToken,
        Windows::System::ILauncherOptions *options)
{
  Microsoft::WRL::ComPtr<IUnknown> *v9; // rax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IUnknown> *v11; // rax
  Windows::Foundation::IUriRuntimeClass *ptr; // rcx
  void *obj; // rbx
  char *v14; // rcx
  Windows::System::ILauncherOptions *v15; // rbx
  const char *v16; // r9
  __int64 v17; // rax
  Microsoft::WRL::ComPtr<IUnknown> v18; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> parentLifetime; // [rsp+28h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> result; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+38h] [rbp-20h] BYREF
  __int64 v22; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING__ *str; // [rsp+70h] [rbp+18h] BYREF

  str = appId;
  v22 = -2LL;
  try
  {
    parentLifetime.ptr_ = 0LL;
    if ( (*(_BYTE *)&configuration & 2) != 0 )
    {
      v9 = CCachedLaunchUriRequest::GetParentLifetime(this, &v18);
      Microsoft::WRL::ComPtr<IUnknown>::operator=(&parentLifetime, v9);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    }
    v10 = Microsoft::WRL::Wrappers::HString::Set(&this->_appId, &str);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x78u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    v11 = (Microsoft::WRL::ComPtr<IUnknown> *)CloneUri(&result, uri);
    ptr = 0LL;
    v18.ptr_ = 0LL;
    if ( &v18 != v11 )
    {
      v18.ptr_ = v11->ptr_;
      v11->ptr_ = 0LL;
      ptr = (Windows::Foundation::IUriRuntimeClass *)v18.ptr_;
    }
    v18.ptr_ = this->_uri.ptr_;
    this->_uri.ptr_ = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
    this->_configuration = configuration;
    obj = hCallerToken->_obj;
    hCallerToken->_obj = 0LL;
    v14 = (char *)this->_callerToken._obj;
    this->_callerToken._obj = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    this->_callerToken._obj = obj;
    v15 = options;
    if ( this->_options.ptr_ != options )
    {
      if ( options )
        options->AddRef(options);
      v21.ptr_ = (ITaskService *)this->_options.ptr_;
      this->_options.ptr_ = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_parentLifetime, &parentLifetime);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&parentLifetime);
    v17 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x82u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v16);
  }
  return v17;
}
