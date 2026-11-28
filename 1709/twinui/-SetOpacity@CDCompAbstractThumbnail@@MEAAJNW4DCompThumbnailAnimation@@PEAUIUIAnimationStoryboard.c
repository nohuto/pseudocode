/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C81A0
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D2578 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800D9DF4 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800DA140 (-Repaint@CGlyphButtonElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009FA10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThu.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C6624 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800C73F8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800C95E0 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800C98C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022ECC0 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(
        CDCompAbstractThumbnail *this,
        long double opacity,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *scale; // r14
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v9; // rcx
  CSwitchThumbnailDeviceManager *ptr; // rbx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  IDCompositionVisual2 *v12; // rcx
  HRESULT v13; // eax
  unsigned int v14; // esi
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  HRESULT inited; // eax
  HRESULT Storyboard; // eax
  unsigned int v20; // edx
  ICallingProcessInfo *v21; // rdi
  ICallingProcessInfo_vtbl *v22; // rsi
  const _GUID *v23; // rdx
  HRESULT v24; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v26; // [rsp+70h] [rbp+8h] BYREF
  long double pValues; // [rsp+78h] [rbp+10h] BYREF

  pValues = opacity;
  scale = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)this[-1]._scale;
  if ( this != (CDCompAbstractThumbnail *)24 )
  {
    AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))scale->AddRef;
    v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)this[-1]._scale;
    if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v9);
    else
      AddRef(v9);
  }
  ptr = (CSwitchThumbnailDeviceManager *)scale->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef((IObjectWithSite *)scale->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    SetSite = ptr->SetSite;
    if ( (char *)SetSite == (char *)CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(ptr, &GUID_NULL);
    else
      SetSite(ptr, (IUnknown *)&GUID_NULL);
    ptr->Release(ptr);
  }
  if ( animation )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(scale);
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x145u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        inited);
  }
  if ( this->_spScaleAnimationVariable.ptr_ )
  {
    v26.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(
                   scale,
                   (IUIAnimationStoryboard2 **)&v26,
                   animation,
                   pHandler);
    v14 = Storyboard;
    if ( Storyboard >= 0 )
    {
      v21 = v26.ptr_;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     scale,
                     (unsigned int)animation,
                     2LL,
                     (IUIAnimationStoryboard2 *)v26.ptr_,
                     this->_spScaleAnimationVariable.ptr_,
                     &pValues,
                     1u);
      v14 = Storyboard;
      if ( Storyboard >= 0 )
      {
        v22 = v21->__vftable;
        ((void (__fastcall *)(IDCompositionScaleTransform *))this->_outerFrame.m_horizontalEdgeScale.ptr_->SetCenterX)(this->_outerFrame.m_horizontalEdgeScale.ptr_);
        v24 = v22[3].QueryInterface(v21, v23, 0LL);
        v14 = v24;
        if ( v24 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x152u,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            v24);
        goto LABEL_32;
      }
      v20 = 337;
    }
    else
    {
      v20 = 336;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Storyboard);
LABEL_32:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    goto LABEL_12;
  }
  v12 = this->_spBorderVisual.ptr_;
  this->_ptPosition[1] = pValues;
  v13 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))v12->SetOffsetX)(v12);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14Bu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v13);
LABEL_12:
  if ( ptr )
  {
    GetSite = ptr->GetSite;
    if ( (char *)GetSite == (char *)CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(ptr, 0);
    else
      ((void (__fastcall *)(CSwitchThumbnailDeviceManager *, _QWORD))GetSite)(ptr, 0LL);
    ptr->Release(ptr);
  }
  Release = scale->Release;
  if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(scale);
  else
    Release(scale);
  return v14;
}
