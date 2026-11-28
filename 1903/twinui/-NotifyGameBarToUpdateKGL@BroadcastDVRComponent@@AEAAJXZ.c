/*
 * XREFs of ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ @ 0x1800A6B24
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___::Run @ 0x1800A71C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x18003BB0C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800A6564 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V-$ComP.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800A6AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800A6CF8 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Colle.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A702C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::NotifyGameBarToUpdateKGL(BroadcastDVRComponent *this)
{
  HSTRING__ **v1; // rax
  HRESULT v2; // eax
  unsigned int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> *ptr; // rbx
  tagCOWAIT_FLAGS v5; // r8d
  void *v6; // r9
  HRESULT v7; // eax
  const wchar_t *v8; // rdx
  HSTRING__ **v9; // rax
  HRESULT v10; // eax
  BroadcastDVRComponent *v11; // rcx
  unsigned int v13; // edx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> pUriFactory; // [rsp+28h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *> > findUriOp; // [rsp+30h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> > vectorView; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> pLauncherStatics2; // [rsp+40h] [rbp-1h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> > factory; // [rsp+48h] [rbp+7h] BYREF
  _QWORD v20[3]; // [rsp+50h] [rbp+Fh] BYREF
  Windows::Internal::StringReference v21; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  v20[1] = -2LL;
  factory.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(&v21, (const wchar_t (*)[24])RuntimeClass_Windows_System_Launcher);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
         *v1,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> >)&factory);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x575u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v2);
    goto LABEL_12;
  }
  vectorView.ptr_ = 0LL;
  ptr = factory.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vectorView);
  Windows::Internal::StringReference::_ConstructorHelper(&v21, c_wzGameBarProtocolScheme);
  ((void (__fastcall *)(Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> > *))ptr->ptr_[13].__vftable)(
    ptr,
    v21._hstring,
    &vectorView);
  pLauncherStatics2.ptr_ = 0LL;
  v7 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *>>(
         (Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *> *)vectorView.ptr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> > >)&pLauncherStatics2,
         v5,
         v6);
  v3 = v7;
  if ( v7 < 0 )
  {
    v13 = 1403;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7);
    goto LABEL_11;
  }
  LODWORD(pUriFactory.ptr_) = 0;
  v7 = ((__int64 (__fastcall *)(Windows::System::ILauncherStatics2 *, Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> *))pLauncherStatics2.ptr_->LaunchUriForResultsWithDataAsync)(
         pLauncherStatics2.ptr_,
         &pUriFactory);
  v3 = v7;
  if ( v7 < 0 )
  {
    v13 = 1406;
    goto LABEL_16;
  }
  if ( LODWORD(pUriFactory.ptr_) )
  {
    findUriOp.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(&v21, (const wchar_t (*)[23])v8);
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            *v9,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&findUriOp);
    v3 = v10;
    if ( v10 < 0 )
    {
      v14 = 1412;
    }
    else
    {
      v20[2] = v20;
      v20[0] = findUriOp.ptr_;
      if ( findUriOp.ptr_ )
        findUriOp.ptr_->AddRef(findUriOp.ptr_);
      Windows::Internal::StringReference::_ConstructorHelper(&v21, c_wzGameBarUpdateKGLUri);
      v10 = BroadcastDVRComponent::LaunchGameOverlayWithUri(
              v11,
              &v21,
              (Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>)v20);
      v3 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&findUriOp);
        goto LABEL_10;
      }
      v14 = 1414;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&findUriOp);
    goto LABEL_11;
  }
LABEL_10:
  v3 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pLauncherStatics2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vectorView);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  return v3;
}
