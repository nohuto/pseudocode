/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x180302380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C34D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ??$As@UIVirtualDesktopNewElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopNewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803016C8 (--$As@UIVirtualDesktopNewElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1803021C0 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVirtualDesktopBarElement::v_LayoutChildren(CVirtualDesktopBarElement *this)
{
  int top; // edx
  IDCompThumbnail *ptr; // rcx
  int v4; // eax
  int v5; // edi
  Geometry::CRect v6; // xmm6
  int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  LANGID ThreadUILanguage; // ax
  int v11; // edi
  int v12; // eax
  wil::ReportingKind v13; // edx
  bool v14; // cl
  unsigned __int64 v15; // r8
  int scrollViewerHorizontalMargin; // eax
  int v17; // ecx
  Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> spNewVirtualDesktopButtonElement; // [rsp+38h] [rbp-29h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-21h] BYREF
  Geometry::CRect rcNewVirtualDesktopButton_8; // [rsp+58h] [rbp-9h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+68h] [rbp+7h] BYREF
  _BYTE rcScrollViewer[24]; // [rsp+70h] [rbp+Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v21.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch._spAnimationCallback,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v21,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v21);
  top = this->_rcElementPosition.top;
  ptr = this->_spThumbnail.ptr_;
  LODWORD(v21.ptr_) = this->_rcElementPosition.left;
  *(_DWORD *)rcScrollViewer = LODWORD(v21.ptr_) + 1;
  HIDWORD(v21.ptr_) = top;
  *(_DWORD *)&rcScrollViewer[4] = top + 1;
  ptr->SetRect(ptr, (const tagRECT *)&v21, None, 0LL);
  CVirtualDesktopBarElement::_LayoutBackground(this);
  v4 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  *(_QWORD *)&rcNewVirtualDesktopButton_8.left = 0LL;
  v5 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  spNewVirtualDesktopButtonElement.ptr_ = 0LL;
  batch._spBatcher.ptr_ = 0LL;
  *(_QWORD *)&rcNewVirtualDesktopButton_8.right = __PAIR64__(v4, v5);
  v6 = rcNewVirtualDesktopButton_8;
  v7 = _mm_srli_si128(*(__m128i *)&rcNewVirtualDesktopButton_8, 8).m128i_i32[1];
  v8 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopNewElement>(
         &this->_spNewDesktopElement,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> >)&batch);
  if ( v8 < 0 )
  {
    v9 = 265;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v8);
    goto LABEL_8;
  }
  v8 = ((__int64 (__fastcall *)(IDCompBatcher *, Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> *))batch._spBatcher.ptr_->BeginUpdates)(
         batch._spBatcher.ptr_,
         &spNewVirtualDesktopButtonElement);
  if ( v8 < 0 )
  {
    v9 = 266;
    goto LABEL_3;
  }
  if ( v7 <= SLODWORD(spNewVirtualDesktopButtonElement.ptr_) )
    v7 = (int)spNewVirtualDesktopButtonElement.ptr_;
LABEL_8:
  rcNewVirtualDesktopButton_8.left = rcNewVirtualDesktopButton_8.right - v7;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
  {
    v11 = v5 - rcNewVirtualDesktopButton_8.right;
    v12 = v11 - rcNewVirtualDesktopButton_8.left;
    rcNewVirtualDesktopButton_8.left = v11;
    rcNewVirtualDesktopButton_8.right += v12;
  }
  this->_spNewDesktopElement.ptr_->SetPosition(this->_spNewDesktopElement.ptr_, &rcNewVirtualDesktopButton_8);
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v14, v13, v15);
  scrollViewerHorizontalMargin = this->_metrics.scrollViewerHorizontalMargin;
  v17 = rcNewVirtualDesktopButton_8.right - rcNewVirtualDesktopButton_8.left;
  *(Geometry::CRect *)&rcScrollViewer[8] = v6;
  if ( scrollViewerHorizontalMargin > rcNewVirtualDesktopButton_8.right - rcNewVirtualDesktopButton_8.left )
    v17 = scrollViewerHorizontalMargin;
  *(_DWORD *)&rcScrollViewer[16] -= v17;
  *(_DWORD *)&rcScrollViewer[8] = v17;
  this->_spDesktopContainerScrollElement.ptr_->SetPosition(
    this->_spDesktopContainerScrollElement.ptr_,
    (const Geometry::CRect *)&rcScrollViewer[8]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batch);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch._spAnimationCallback);
}
