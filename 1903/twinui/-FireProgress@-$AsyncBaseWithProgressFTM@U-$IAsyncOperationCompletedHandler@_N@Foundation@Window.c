/*
 * XREFs of ?FireProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJH@Z @ 0x180141D50
 * Callers:
 *     ?SetProgress@?$AsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@V?$CBasicResult@E$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJH@Z @ 0x1801452B0 (-SetProgress@-$AsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationComple.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UINilDelegate@Internal@Windows@@@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UINilDelegate@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B8888 (--$CopyLocal@UINilDelegate@Internal@Windows@@@-$GitPtrSupportsAgile@UINilDelegate@I_ea_1800B8888.c)
 *     ?TryLockProgressDelegate@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAA_NXZ @ 0x1800B8B68 (-TryLockProgressDelegate@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@W4LaunchU.c)
 *     ?UnlockProgressDelegate@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800B8C08 (-UnlockProgressDelegate@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PEAU-$IVec.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013C9F4 (--$As@UIUnknown@@@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@@@.c)
 *     ??_G?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18013CC88 (--_G-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??0?$AutoStubBias@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@@@QEAA@PEAUIRpcOptions@@PEAUIAsyncAction@Foundation@Windows@@PEAUIAsyncActionCompletedHandler@34@@Z @ 0x18013E250 (--0-$AutoStubBias@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@@@QEAA@PEAU.c)
 *     ??1?$AutoStubBias@UIUnknown@@UINilDelegate@Internal@Windows@@@@QEAA@XZ @ 0x18013F3F0 (--1-$AutoStubBias@UIUnknown@@UINilDelegate@Internal@Windows@@@@QEAA@XZ.c)
 *     ?FireProgressErrorPropagationPolicyFilter@?$ErrorPropagationPolicyTraits@$0?0@WRL@Microsoft@@SAJJPEAUIUnknown@@PEAX@Z @ 0x180141F40 (-FireProgressErrorPropagationPolicyFilter@-$ErrorPropagationPolicyTraits@$0-0@WRL@Microsoft@@SAJ.c)
 */

__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireProgress(
        Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *this,
        int arg)
{
  unsigned int v4; // edi
  HRESULT (__fastcall *TraceSynchronousWorkStart)(Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, Windows::Foundation::Diagnostics::CausalityTraceLevel, Windows::Foundation::Diagnostics::CausalitySource, _GUID, unsigned __int64, Windows::Foundation::Diagnostics::CausalitySynchronousWork); // rax
  Windows::Internal::INilDelegate *ptr; // rsi
  IRpcOptions *v7; // rbx
  Windows::Internal::INilDelegate_vtbl *v8; // rdi
  Microsoft::WRL::ComPtr<IProjectionContext> *v9; // rax
  IProjectionContext *v10; // rcx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+40h] [rbp-30h] BYREF
  GUID v14; // [rsp+50h] [rbp-20h] BYREF
  AutoStubBias<IUnknown,Windows::Internal::INilDelegate> b1; // [rsp+60h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::INilDelegate> progressedDelegateLocal; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IProjectionContext> v17; // [rsp+B0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> operationInterface; // [rsp+B8h] [rbp+48h] BYREF

  asyncInfo.ptr_ = this;
  v4 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&asyncInfo);
  operationInterface.ptr_ = 0LL;
  if ( Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::TryLockProgressDelegate((Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *)this)
    && (int)Microsoft::WRL::ComPtr<IAsyncInfo>::As<IUnknown>(
              &asyncInfo,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown> >)&operationInterface) >= 0 )
  {
    progressedDelegateLocal.ptr_ = 0LL;
    if ( (int)Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::CopyLocal<Windows::Internal::INilDelegate>(
                &this->progressedDelegate_,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::INilDelegate> >)&progressedDelegateLocal) >= 0 )
    {
      if ( Microsoft::WRL::gCausality )
      {
        TraceSynchronousWorkStart = Microsoft::WRL::gCausality->TraceSynchronousWorkStart;
        v14 = GUID_CAUSALITY_WINDOWS_PLATFORM_ID;
        ((void (__fastcall *)(Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, __int64, __int64, GUID *, Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *, int))TraceSynchronousWorkStart)(
          Microsoft::WRL::gCausality,
          1LL,
          2LL,
          &v14,
          this,
          1);
      }
      ptr = progressedDelegateLocal.ptr_;
      v7 = 0LL;
      if ( progressedDelegateLocal.ptr_ )
      {
        v17.ptr_ = 0LL;
        v8 = progressedDelegateLocal.ptr_->__vftable;
        v9 = Microsoft::WRL::ComPtr<IProjectionContext>::`scalar deleting destructor'(&v17);
        if ( v8->QueryInterface(ptr, &GUID_00000144_0000_0000_c000_000000000046, (void **)&v9->ptr_) >= 0
          && ((int (__fastcall *)(IProjectionContext *, Windows::Internal::INilDelegate *, __int64, GUID *))v17.ptr_->GetInitialTargetMonitor)(
               v17.ptr_,
               ptr,
               2LL,
               &v14) >= 0
          && *(_QWORD *)&v14.Data1 == 1LL )
        {
          v7 = (IRpcOptions *)v17.ptr_;
          v10 = 0LL;
        }
        else
        {
          v10 = v17.ptr_;
        }
        if ( v10 )
        {
          v17.ptr_ = 0LL;
          v10->Release(v10);
        }
        ptr = progressedDelegateLocal.ptr_;
      }
      AutoStubBias<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler>::AutoStubBias<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler>(
        (AutoStubBias<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> > *)&b1,
        v7,
        (Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> *)operationInterface.ptr_,
        (Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> *)ptr);
      v11 = progressedDelegateLocal.ptr_->Invoke(progressedDelegateLocal.ptr_, operationInterface.ptr_, arg);
      v4 = Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(
             v11,
             progressedDelegateLocal.ptr_,
             this->progressedDelegateBucketAssist_);
      if ( Microsoft::WRL::gCausality )
        Microsoft::WRL::gCausality->TraceSynchronousWorkCompletion(
          Microsoft::WRL::gCausality,
          CausalityTraceLevel_Important,
          CausalitySource_System,
          CausalitySynchronousWork_ProgressNotification);
      AutoStubBias<IUnknown,Windows::Internal::INilDelegate>::~AutoStubBias<IUnknown,Windows::Internal::INilDelegate>((AutoStubBias<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> > *)&b1);
      if ( v7 )
        v7->Release(v7);
    }
    Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::UnlockProgressDelegate((Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&progressedDelegateLocal);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operationInterface);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asyncInfo);
  return v4;
}
