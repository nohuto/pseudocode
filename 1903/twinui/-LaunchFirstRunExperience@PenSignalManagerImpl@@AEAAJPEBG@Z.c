/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1800C1438
 * Callers:
 *     ?OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C22A0 (-OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180054174 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800A6D2C (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVAppIn.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A702C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1800C09C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1800C1980 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18014A324 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014A324.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=18
__int64 __fastcall PenSignalManagerImpl::LaunchFirstRunExperience(
        PenSignalManagerImpl *this,
        const wchar_t *launchSource)
{
  HRESULT v2; // eax
  HRESULT v3; // ebx
  HRESULT v4; // eax
  Microsoft::WRL::Details::Dummy v5; // r8
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> *ptr; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  void *v10; // r8
  void *v11; // r9
  HRESULT v12; // eax
  PenSignalManagerImpl *v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // edi
  Windows::System::ILauncherStatics2 *v16; // rbx
  HRESULT v17; // eax
  IImmersiveWindowManager *v18; // rbx
  unsigned int v19; // edx
  std::wstring *v20; // rax
  std::wstring *v21; // rdi
  std::wstring *v22; // rax
  std::wstring *v23; // rbx
  std::wstring *v24; // rax
  std::wstring *v25; // rax
  std::wstring *v26; // rax
  const wchar_t *StringRawBuffer; // rax
  PenSignalManagerImpl *v28; // rcx
  std::wstring *v29; // rdx
  HRESULT v30; // eax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::IAppInfo> appInfo; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> size; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *> > enumOp; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> > appList; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> appListLauncher; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> > factory; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h]
  Microsoft::WRL::Wrappers::HStringReference v39; // [rsp+60h] [rbp-A8h] BYREF
  std::wstring v40; // [rsp+80h] [rbp-88h] BYREF
  std::wstring result; // [rsp+A0h] [rbp-68h] BYREF
  std::wstring v42; // [rsp+C0h] [rbp-48h] BYREF
  std::wstring v43; // [rsp+E0h] [rbp-28h] BYREF
  std::wstring v44; // [rsp+100h] [rbp-8h] BYREF
  void *retaddr; // [rsp+130h] [rbp+28h]

  v38 = -2LL;
  v2 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
         L"PenDetachFREComplete",
         1);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Eu,
      "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA9u,
      "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      v3);
    return (unsigned int)v3;
  }
  appListLauncher.ptr_ = 0LL;
  factory.ptr_ = 0LL;
  appList.ptr_ = 0LL;
  v39.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v39, RuntimeClass_Windows_System_Launcher, 0x18u, 0x17u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
         v39.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> >)&factory);
  v3 = v4;
  v39.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v6 = 176;
LABEL_12:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp", v4);
    goto LABEL_38;
  }
  ptr = factory.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v39,
    (const wchar_t **)&c_PenDetachFirstRunExperienceURI,
    v5);
  v9 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appList);
  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> *, _QWORD, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> > *))ptr->ptr_[13].__vftable)(
         ptr,
         *(_QWORD *)(v9 + 24),
         &appList);
  v3 = v4;
  v39.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v6 = 177;
    goto LABEL_12;
  }
  v4 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
         (Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *> *)appList.ptr_,
         (Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> **)&appListLauncher,
         v10,
         v11);
  v3 = v4;
  if ( v4 < 0 )
  {
    v6 = 178;
    goto LABEL_12;
  }
  appInfo.ptr_ = 0LL;
  v12 = ((__int64 (__fastcall *)(Windows::System::ILauncherStatics2 *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *> > *))appListLauncher.ptr_->LaunchUriForResultsWithDataAsync)(
          appListLauncher.ptr_,
          &enumOp);
  v3 = v12;
  if ( v12 < 0 )
  {
    v14 = 184;
    goto LABEL_18;
  }
  if ( !LODWORD(enumOp.ptr_) )
  {
    v12 = PenSignalManagerImpl::LaunchUri(
            v13,
            L"ms-get-started://collection/?id=windows-collection&tipsetid=use-your-pen",
            0LL);
    v3 = v12;
    if ( v12 >= 0 )
    {
      v3 = 0;
      goto LABEL_37;
    }
    v14 = 188;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      v12);
    goto LABEL_37;
  }
  v15 = 0;
  while ( 1 )
  {
    size.ptr_ = 0LL;
    v16 = appListLauncher.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&size);
    v17 = ((__int64 (__fastcall *)(Windows::System::ILauncherStatics2 *, _QWORD, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))v16->LaunchUriForResultsAsync)(
            v16,
            v15,
            &size);
    v3 = v17;
    if ( v17 < 0 )
    {
      v19 = 196;
      goto LABEL_30;
    }
    v18 = size.ptr_;
    WindowsDeleteString((HSTRING)appInfo.ptr_);
    appInfo.ptr_ = 0LL;
    v17 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::IAppInfo> *))v18->__vftable[1].GetDefaultApplication)(
            v18,
            &appInfo);
    v3 = v17;
    if ( v17 < 0 )
    {
      v19 = 197;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&size);
      goto LABEL_37;
    }
    if ( WindowsGetStringRawBuffer((HSTRING)appInfo.ptr_, 0LL) )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&size);
    if ( ++v15 >= LODWORD(enumOp.ptr_) )
      goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&size);
LABEL_25:
  if ( WindowsGetStringRawBuffer((HSTRING)appInfo.ptr_, 0LL) )
  {
    std::wstring::wstring(&v44, L"undocked");
    v21 = v20;
    std::wstring::wstring(&v43, L"source=");
    v23 = v22;
    std::wstring::wstring(&v42, L"://?");
    v25 = std::operator+<unsigned short>(&result, L"first-run-pen-experience", v24);
    v26 = std::operator+<unsigned short>((std::wstring *)&v39, v25, v23);
    std::operator+<unsigned short>(&v40, v26, v21);
    std::wstring::_Tidy((std::wstring *)&v39, 1, 0LL);
    std::wstring::_Tidy(&result, 1, 0LL);
    std::wstring::_Tidy(&v42, 1, 0LL);
    std::wstring::_Tidy(&v43, 1, 0LL);
    std::wstring::_Tidy(&v44, 1, 0LL);
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)appInfo.ptr_, 0LL);
    v29 = &v40;
    if ( v40._Myres >= 8 )
      v29 = (std::wstring *)v40._Bx._Ptr;
    v30 = PenSignalManagerImpl::LaunchUri(v28, v29->_Bx._Buf, StringRawBuffer);
    v3 = v30;
    if ( v30 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xDBu,
        "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v30);
    std::wstring::_Tidy(&v40, 1, 0LL);
  }
  else
  {
    v3 = -2147418113;
  }
LABEL_37:
  WindowsDeleteString((HSTRING)appInfo.ptr_);
  appInfo.ptr_ = 0LL;
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appListLauncher);
  return (unsigned int)v3;
}
