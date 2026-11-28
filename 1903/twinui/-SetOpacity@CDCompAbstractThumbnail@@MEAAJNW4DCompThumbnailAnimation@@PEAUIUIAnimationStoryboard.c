/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180099BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x180093F4C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180097EFC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF7EC (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(
        CDCompAbstractThumbnail *this,
        long double opacity,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v7; // rdi
  ICallingProcessInfo *ptr; // rbx
  ICallingProcessInfo *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // r14d
  ICallingProcessInfo *v12; // rcx
  HRESULT inited; // eax
  HRESULT Storyboard; // eax
  unsigned int v16; // edx
  ICallingProcessInfo *v17; // rbx
  ICallingProcessInfo_vtbl *v18; // rdi
  const _GUID *v19; // rdx
  char *scale; // [rsp+58h] [rbp-20h]
  ICallingProcessInfo *v21; // [rsp+60h] [rbp-18h]
  void *retaddr; // [rsp+A0h] [rbp+28h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v23; // [rsp+A8h] [rbp+30h] BYREF
  long double pValues; // [rsp+B0h] [rbp+38h] BYREF

  pValues = opacity;
  v7 = (CDCompAbstractThumbnail *)((char *)this - 24);
  scale = (char *)this[-1]._scale;
  if ( this != (CDCompAbstractThumbnail *)24 )
    v7->AddRef((CDCompAbstractThumbnail *)((char *)this - 24));
  ptr = (ICallingProcessInfo *)v7->_spDeviceManager.ptr_;
  v23.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  v9 = ptr;
  v21 = ptr;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    v9 = ptr;
  }
  if ( v9 )
    ((void (__fastcall *)(ICallingProcessInfo *, GUID *))v9->OpenCallerProcessHandle)(v9, &GUID_NULL);
  if ( ptr )
    ptr->Release(ptr);
  if ( animation )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v7);
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x14Eu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        inited);
  }
  if ( this->_spScaleAnimationVariable.ptr_ )
  {
    v23.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v7, (IUIAnimationStoryboard2 **)&v23, animation, pHandler);
    v11 = Storyboard;
    if ( Storyboard >= 0 )
    {
      v17 = v23.ptr_;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v7,
                     (unsigned int)animation,
                     2LL,
                     (IUIAnimationStoryboard2 *)v23.ptr_,
                     this->_spScaleAnimationVariable.ptr_,
                     &pValues,
                     1u);
      v11 = Storyboard;
      if ( Storyboard >= 0 )
      {
        v18 = v17->__vftable;
        ((void (__fastcall *)(IDCompositionScaleTransform *))this->_outerFrame.m_horizontalEdgeScale.ptr_->SetCenterX)(this->_outerFrame.m_horizontalEdgeScale.ptr_);
        Storyboard = v18[3].QueryInterface(v17, v19, 0LL);
        v11 = Storyboard;
        if ( Storyboard >= 0 )
        {
LABEL_31:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
          goto LABEL_15;
        }
        v16 = 347;
      }
      else
      {
        v16 = 346;
      }
    }
    else
    {
      v16 = 345;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Storyboard);
    goto LABEL_31;
  }
  this->_ptPosition[1] = pValues;
  v10 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))this->_spBorderVisual.ptr_->SetOffsetX)(this->_spBorderVisual.ptr_);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x154u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v10);
LABEL_15:
  v12 = v21;
  if ( v21 )
  {
    ((void (__fastcall *)(ICallingProcessInfo *, _QWORD))v21->__vftable[1].QueryInterface)(v21, 0LL);
    v12 = v21;
  }
  if ( v12 )
    v12->Release(v12);
  if ( scale )
    (*(void (__fastcall **)(char *))(*(_QWORD *)scale + 16LL))(scale);
  return v11;
}
