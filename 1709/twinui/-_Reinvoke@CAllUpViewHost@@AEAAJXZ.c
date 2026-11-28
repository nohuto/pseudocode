/*
 * XREFs of ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x1802EEB34
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x1802ED7E0 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x180160B50 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EA558 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x1802EB560 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x1802EB6B4 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1802ECA7C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x1802EE7CC (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x1802EEA24 (-_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F837C (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 */

__int64 __fastcall CAllUpViewHost::_Reinvoke(CAllUpViewHost *this)
{
  int Instance; // ebx
  HWND ForegroundWindow; // r14
  MonitorFrame *parray; // rbx
  MonitorFrame *v5; // rdi
  IImmersiveMonitor *ptr; // rdx
  HRESULT v7; // eax
  MonitorFrame *v8; // r15
  MonitorFrame *v9; // r13
  IFrameLevelAnimationCoordinator *v10; // rcx
  HRESULT v11; // eax
  IAppLayoutItem *v12; // rbx
  IDismissalAnimation *v13; // rdi
  const _GUID *v14; // r8
  int v15; // eax
  int v16; // eax
  IFrameLevelAnimationCoordinator *v17; // rcx
  HRESULT v18; // eax
  HRESULT v19; // r9d
  unsigned int v20; // edx
  IFrameLevelAnimationCoordinator *v21; // rcx
  MonitorFrame activeFrame; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+40h]
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spAnimationCoordinator; // [rsp+90h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IDismissalAnimation> spDismissalAnimation; // [rsp+98h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> spAnimatableFrame; // [rsp+A0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v28; // [rsp+A8h] [rbp+60h] BYREF

  if ( this->_rgFrames._celem )
  {
    ForegroundWindow = GetForegroundWindow();
    parray = this->_rgFrames._parray;
    v5 = &parray[this->_rgFrames._celem];
    while ( parray != v5 )
    {
      if ( parray->spFrame.ptr_->IsSameWindow(parray->spFrame.ptr_, ForegroundWindow) )
        goto LABEL_12;
      ++parray;
    }
    ptr = this->_spInvokedMonitor.ptr_;
    memset(&activeFrame, 0, sizeof(activeFrame));
    if ( (int)CAllUpViewHost::_GetMonitorFrameForMonitor(this, ptr, &activeFrame) < 0 )
      MonitorFrame::operator=(&activeFrame, (const Microsoft::WRL::ComPtr<IAppLayout> *)this->_rgFrames._parray);
    v7 = activeFrame.spFrame.ptr_->SetActive(activeFrame.spFrame.ptr_);
    Instance = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x40Du,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v7);
      MonitorFrame::~MonitorFrame(&activeFrame);
      return (unsigned int)Instance;
    }
    MonitorFrame::~MonitorFrame(&activeFrame);
LABEL_12:
    spAnimationCoordinator.ptr_ = (IFrameLevelAnimationCoordinator *)this->_spThumbnailDeviceManager.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAnimationCoordinator);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      (DCompThumbnailHelpers::CDCompFactoryBatcher *)&activeFrame,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&spAnimationCoordinator,
      &ANIMTEL_GUID_ALLUPVIEW_INVOKE,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spAnimationCoordinator);
    CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&this->_rgFinishedDismissalAnimations);
    v8 = this->_rgFrames._parray;
    v9 = &v8[this->_rgFrames._celem];
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        v18 = CAllUpViewHost::_RegisterForBackEvents(this);
        Instance = v18;
        if ( v18 >= 0 )
        {
          this->_invocationState = Shown;
          Instance = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x429u,
            "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            v18);
        }
        goto LABEL_36;
      }
      spAnimatableFrame.ptr_ = 0LL;
      v10 = 0LL;
      spDismissalAnimation.ptr_ = 0LL;
      spAnimationCoordinator.ptr_ = 0LL;
      if ( v8->spInvokeDismissAnimationCoordinator.ptr_ )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissalAnimation);
        v11 = v8->spInvokeDismissAnimationCoordinator.ptr_->QueryInterface(
                v8->spInvokeDismissAnimationCoordinator.ptr_,
                &GUID_8171700c_a83e_42c8_bd49_a4b8b5603d7a,
                (void **)&spDismissalAnimation.ptr_);
        if ( v11 >= 0 )
          spDismissalAnimation.ptr_->Cancel(spDismissalAnimation.ptr_);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x41Bu,
            "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            v11);
        v10 = spAnimationCoordinator.ptr_;
      }
      if ( v10 )
      {
        spAnimationCoordinator.ptr_ = 0LL;
        v10->Release(v10);
      }
      v13 = spDismissalAnimation.ptr_;
      v28.ptr_ = (IAppLayoutItem *)this->_weakRef._spWeakRef.ptr_;
      v12 = v28.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v28);
      Instance = AllUpViewInvocationAnimationCoordinator_CreateInstance(
                   (WeakReference::IWeakReference *)v12,
                   v13,
                   v14,
                   (void **)&spAnimationCoordinator.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v28);
      if ( Instance < 0 )
        break;
      v15 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
              &v8->spFrame,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> >)&spAnimatableFrame);
      Instance = v15;
      if ( v15 < 0 )
      {
        v19 = v15;
        v20 = 1058;
        goto LABEL_32;
      }
      v16 = spAnimatableFrame.ptr_->BeginAnimation(spAnimatableFrame.ptr_, spAnimationCoordinator.ptr_);
      Instance = v16;
      if ( v16 < 0 )
      {
        v19 = v16;
        v20 = 1059;
        goto LABEL_32;
      }
      Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(
        &v8->spInvokeDismissAnimationCoordinator,
        &spAnimationCoordinator);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissalAnimation);
      v17 = spAnimationCoordinator.ptr_;
      if ( spAnimationCoordinator.ptr_ )
      {
        spAnimationCoordinator.ptr_ = 0LL;
        v17->Release(v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
      ++v8;
    }
    v19 = Instance;
    v20 = 1057;
LABEL_32:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissalAnimation);
    v21 = spAnimationCoordinator.ptr_;
    if ( spAnimationCoordinator.ptr_ )
    {
      spAnimationCoordinator.ptr_ = 0LL;
      v21->Release(v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
LABEL_36:
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&activeFrame);
  }
  else
  {
    Instance = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3F6u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      -2147023728);
  }
  return (unsigned int)Instance;
}
