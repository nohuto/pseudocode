/*
 * XREFs of ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1800D0AA0
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C11C0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800C2C60 (-GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800D2230 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3C60 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800D8E00 (-LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z.c)
 *     ??0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z @ 0x1800D8E7C (--0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z.c)
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800DA838 (-LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::v_LayoutChildren(CSwitchItemGrid *this)
{
  IDCompThumbnail *ptr; // rcx
  int top; // edx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  int v5; // ecx
  int v6; // eax
  HRESULT (__fastcall *GetChildren)(IMultitaskingViewElement *, IObjectArray **); // rax
  int Children; // eax
  HRESULT v9; // eax
  void (*UpdateViewport)(void); // rax
  Microsoft::WRL::ComPtr<IObjectArray> spChildren; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+38h] [rbp-C8h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-C0h] BYREF
  Geometry::CRect rcThumbnailTargetRegion; // [rsp+50h] [rbp-B0h] BYREF
  GridLayoutFactory layoutFactory; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  ptr = this->_spThumbnail.ptr_;
  if ( ptr )
  {
    top = this->_rcElementPosition.top;
    rcThumbnailTargetRegion.left = this->_rcElementPosition.left;
    rcThumbnailTargetRegion.right = rcThumbnailTargetRegion.left + 1;
    rcThumbnailTargetRegion.top = top;
    rcThumbnailTargetRegion.bottom = top + 1;
    SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))ptr->SetRect;
    if ( SetRect == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)ptr, &rcThumbnailTargetRegion, None, 0LL);
    else
      SetRect((CDCompAbstractThumbnail *)ptr, &rcThumbnailTargetRegion, None, 0LL);
  }
  if ( !this->_cSuspendLayout )
  {
    spChildren.ptr_ = (IObjectArray *)this->_spThumbnailFactory.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spChildren);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&spChildren,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spChildren);
    v5 = this->_rcElementPosition.right - this->_rcElementPosition.left;
    v6 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
    rcThumbnailTargetRegion.left = 0;
    rcThumbnailTargetRegion.top = 0;
    rcThumbnailTargetRegion.right = v5;
    rcThumbnailTargetRegion.bottom = v6;
    if ( !Geometry::CRect::IsEmpty(&rcThumbnailTargetRegion) )
    {
      spChildren.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spChildren);
      GetChildren = this->GetChildren;
      if ( (char *)GetChildren == (char *)CMultitaskingViewElementBase::GetChildren )
        Children = CMultitaskingViewElementBase::GetChildren(this, &spChildren.ptr_);
      else
        Children = GetChildren(this, &spChildren.ptr_);
      if ( Children >= 0 )
      {
        if ( this->_gridLayout.m_rows._celem )
          goto LABEL_13;
        GridLayoutFactory::GridLayoutFactory(
          &layoutFactory,
          &this->_metrics,
          &this->_hostSize,
          &rcThumbnailTargetRegion,
          spChildren.ptr_);
        v9 = GridLayoutFactory::LayoutItems(&layoutFactory, &this->_gridLayout);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x28Fu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v9);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&layoutFactory._spItemArray);
        if ( this->_gridLayout.m_rows._celem )
LABEL_13:
          GridLayout::LayoutRows(&this->_gridLayout, &rcThumbnailTargetRegion);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spChildren);
    }
    spScrollViewer.ptr_ = 0LL;
    if ( this->_spParentElement.ptr_
      && Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
           &this->_spParentElement,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollViewer> >)&spScrollViewer) >= 0 )
    {
      UpdateViewport = (void (*)(void))spScrollViewer.ptr_->UpdateViewport;
      if ( (char *)UpdateViewport == (char *)CScrollViewer::UpdateViewport )
        CScrollViewer::UpdateViewport((CScrollViewer *)spScrollViewer.ptr_);
      else
        UpdateViewport();
    }
    this->_fVirtualCursorInitialized = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  }
}
