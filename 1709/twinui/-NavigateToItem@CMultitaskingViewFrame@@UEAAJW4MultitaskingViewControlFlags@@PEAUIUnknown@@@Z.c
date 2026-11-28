/*
 * XREFs of ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z @ 0x1802F4B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ??$As@UIMultitaskingViewElementRoot@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElementRoot@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3B8C (--$As@UIMultitaskingViewElementRoot@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D476C (-_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAP.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::NavigateToItem(
        CMultitaskingViewFrame *this,
        MultitaskingViewControlFlags control,
        IUnknown *punkItem)
{
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElementRoot> spRoot; // [rsp+28h] [rbp-18h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spGridElement; // [rsp+68h] [rbp+28h] BYREF

  if ( control == Telemetry )
  {
    v9.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v9,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v9);
    spRoot.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewElementRoot>(
      &this->_spRootElement,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElementRoot> >)&spRoot);
    spRoot.ptr_->UpdateElementState(spRoot.ptr_, Telemetry, Telemetry);
    spGridElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridElement);
    v6 = CMultitaskingViewFrame::_SetFocusToControl(
           this,
           Telemetry,
           &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2,
           (void **)&spGridElement.ptr_);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = spGridElement.ptr_->NavigateToItem(spGridElement.ptr_, punkItem);
      v5 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x240u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x23Fu,
        "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridElement);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRoot);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  }
  else
  {
    v5 = -2147467263;
    wil::details::in1diag3::Return_Hr(retaddr, 0x234u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147467263);
  }
  return v5;
}
