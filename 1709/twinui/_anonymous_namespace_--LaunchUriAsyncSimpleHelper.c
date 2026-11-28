/*
 * XREFs of _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x1804AC070
 * Callers:
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804AB680 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1804AB680.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804AB7AC (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1804AB7AC.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804ABDC0 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_1804ABDC0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x18019B04C (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180282F88 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::LaunchUriAsyncSimpleHelper(
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *uri)
{
  HSTRING__ **v2; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  Windows::System::ILauncherStatics *ptr; // rbx
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> launcherStatics; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncOperation; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IActivationFactory> launcherFactory; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  Windows::Internal::StringReference v13; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v12 = -2LL;
  launcherFactory.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(&v13, (const wchar_t (*)[24])RuntimeClass_Windows_System_Launcher);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
         *v2,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IActivationFactory> >)&launcherFactory);
  v4 = v3;
  if ( v3 >= 0 )
  {
    launcherStatics.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherStatics);
    v5 = launcherFactory.ptr_->QueryInterface(
           launcherFactory.ptr_,
           &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451,
           (void **)&launcherStatics);
    v4 = v5;
    if ( v5 >= 0 )
    {
      asyncOperation.ptr_ = 0LL;
      ptr = launcherStatics.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncOperation);
      v7 = ptr->LaunchUriAsync(ptr, uri->ptr_, &asyncOperation.ptr_);
      v4 = v7;
      if ( v7 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x7Au,
          "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
          v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncOperation);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x77u,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherStatics);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x74u,
      "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherFactory);
  return v4;
}
