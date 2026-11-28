/*
 * XREFs of ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x1804309C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930___::Run @ 0x18042FA10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___::Run @ 0x18042FA30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CDCompBatchAnimationCallback_CreateInstance__lambda_d996df4ae651642ba189a9f5cbef4ddb___ @ 0x18042CA00 (CDCompBatchAnimationCallback_CreateInstance__lambda_d996df4ae651642ba189a9f5cbef4ddb___.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18042DC8C (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x18042FA50 (-SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall WindowArrangementView::TickPlaceModeIdleAnimation(WindowArrangementView *this)
{
  unsigned int v2; // eax
  WindowArrangementView::PlaceModeIdleAnimationState state; // ecx
  bool m_isRTL; // cf
  IAppLayout *ptr; // rbx
  int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  LANGID ThreadUILanguage; // ax
  unsigned int appIndex; // ecx
  HRESULT Instance__lambda_d996df4ae651642ba189a9f5cbef4ddb; // eax
  unsigned int v12; // ebx
  int Service; // eax
  ISwitchThumbnailDeviceManager *v14; // rbx
  WindowArrangementViewDragData::DropLocation v15; // ecx
  Microsoft::WRL::ComPtr<IAppLayoutItem> layoutItem; // [rsp+30h] [rbp-38h] BYREF
  DCompThumbnailHelpers::CDCompAnimationsOffBehaviorModifier animationsOffBehavior; // [rsp+38h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<WindowArrangementView> refHolder; // [rsp+40h] [rbp-28h] BYREF
  WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb> callback; // [rsp+48h] [rbp-20h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]
  Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback> batchCallback; // [rsp+A0h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> deviceManager; // [rsp+A8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v25; // [rsp+B0h] [rbp+48h] BYREF
  PlaceModeFeedbackTarget feedbackTarget; // [rsp+B8h] [rbp+50h] BYREF

  if ( this->m_placeModeIdleAnimationState.state && this->m_placeModeIdleAnimationState.cycleCount < 3 )
  {
    v2 = this->m_layout.ptr_->GetItemCountOfType(this->m_layout.ptr_, ALIT_APP);
    state = this->m_placeModeIdleAnimationState.state;
    if ( state == Enabled )
    {
      m_isRTL = this->m_isRTL;
      this->m_placeModeIdleAnimationState.state = 2;
      this->m_placeModeIdleAnimationState.appIndex = m_isRTL ? v2 - 1 : 0;
    }
    else
    {
      if ( state != 2 )
        goto LABEL_10;
      if ( this->m_placeModeIdleAnimationState.isZoomed )
      {
        this->m_placeModeIdleAnimationState.isZoomed = 0;
        goto LABEL_10;
      }
      this->m_placeModeIdleAnimationState.appIndex += this->m_isRTL ? -1 : 1;
    }
    this->m_placeModeIdleAnimationState.isZoomed = 1;
LABEL_10:
    layoutItem.ptr_ = 0LL;
    ptr = this->m_layout.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
    if ( ptr->GetItemOfType(
           ptr,
           this->m_placeModeIdleAnimationState.appIndex,
           ALIT_APP,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           (void **)&layoutItem.ptr_) < 0 )
    {
      ++this->m_placeModeIdleAnimationState.cycleCount;
      WindowArrangementView::SetPlaceModeIdleAnimationEnabled(this, 1);
    }
    else
    {
      v6 = 0;
      if ( this->m_placeModeIdleAnimationState.isZoomed )
      {
        v7 = this->m_layout.ptr_->GetItemCountOfType(this->m_layout.ptr_, ALIT_GUTTER);
        v8 = (v7 - 1) >> 1;
        if ( (v7 & 1) == 0 )
        {
          ThreadUILanguage = GetThreadUILanguage();
          if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
            ++v8;
        }
        appIndex = this->m_placeModeIdleAnimationState.appIndex;
        if ( appIndex == v8 )
        {
          v6 = 1;
        }
        else if ( appIndex == v8 + 1 )
        {
          v6 = 2;
        }
      }
      batchCallback.ptr_ = 0LL;
      refHolder.ptr_ = this;
      _InterlockedAdd(&this->refcount_, 1u);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batchCallback);
      callback.refHolder.ptr_ = this;
      _InterlockedAdd(&this->refcount_, 1u);
      Instance__lambda_d996df4ae651642ba189a9f5cbef4ddb = CDCompBatchAnimationCallback_CreateInstance__lambda_d996df4ae651642ba189a9f5cbef4ddb_(
                                                            (WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb>)&callback,
                                                            &batchCallback.ptr_);
      v12 = Instance__lambda_d996df4ae651642ba189a9f5cbef4ddb;
      if ( Instance__lambda_d996df4ae651642ba189a9f5cbef4ddb < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2BAu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          Instance__lambda_d996df4ae651642ba189a9f5cbef4ddb);
LABEL_23:
        Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&refHolder);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batchCallback);
LABEL_31:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
        return v12;
      }
      deviceManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
      Service = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                  &GUID_00af9226_143e_415f_88ef_d9126949e967,
                  (void **)&deviceManager.ptr_);
      v12 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2BDu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          Service);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
        goto LABEL_23;
      }
      v25.ptr_ = (IAppLayoutItem *)deviceManager.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
        &batch,
        (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v25,
        &GUID_NULL,
        batchCallback.ptr_);
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v25);
      v14 = deviceManager.ptr_;
      animationsOffBehavior._spDeviceManager.ptr_ = deviceManager.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&animationsOffBehavior);
      if ( v14 )
        v14->SetAnimationsOffBehavior(v14, SuppressPotential);
      this->m_dragVisual.ptr_->SetGrowFeedback(
        this->m_dragVisual.ptr_,
        (DragVisualSizeFeedback)v6,
        Telemetry,
        batchCallback.ptr_);
      feedbackTarget = 0LL;
      m_isRTL = this->m_placeModeIdleAnimationState.appIndex != 0;
      feedbackTarget.feedbackType = TraceLogging|Telemetry;
      v15 = m_isRTL + 2;
      m_isRTL = this->m_placeModeIdleAnimationState.isZoomed;
      feedbackTarget.location = v15;
      WindowArrangementView::EnablePlaceModeDropFeedback(
        this,
        Default,
        (const PlaceModeFeedbackTarget *)((unsigned __int64)&feedbackTarget & -(__int64)m_isRTL),
        batchCallback.ptr_);
      if ( v14 )
        v14->SetAnimationsOffBehavior(v14, Default);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&animationsOffBehavior);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&refHolder);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batchCallback);
    }
    v12 = 0;
    goto LABEL_31;
  }
  return 2147947423LL;
}
