/*
 * XREFs of ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x1802EE4F0
 * Callers:
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x1802EEF30 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3D0C (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x1802EB560 (--1MonitorFrame@@QEAA@XZ.c)
 */

void __fastcall CAllUpViewHost::_DestroyFrames(CAllUpViewHost *this)
{
  MonitorFrame *parray; // rdi
  unsigned __int64 celem; // rsi
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rbp
  Microsoft::WRL::ComPtr<ITaskService> *p_spFrame; // r14
  MonitorFrame *v6; // rbx
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IDCompBatcher> spBatcher; // [rsp+50h] [rbp+8h] BYREF

  spBatcher.ptr_ = this->_spThumbnailDeviceManager.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spBatcher);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&batch, &spBatcher, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&spBatcher);
  parray = this->_rgFrames._parray;
  celem = this->_rgFrames._celem;
  this->_rgFrames._parray = 0LL;
  this->_rgFrames._parrayT = 0LL;
  this->_rgFrames._celem = 0LL;
  this->_rgFrames._celemCapacity = 0LL;
  v4 = (Microsoft::WRL::ComPtr<ITaskService> *)&parray[celem];
  if ( parray != (MonitorFrame *)v4 )
  {
    p_spFrame = (Microsoft::WRL::ComPtr<ITaskService> *)&parray->spFrame;
    do
    {
      ((void (__fastcall *)(ITaskService *))p_spFrame[1].ptr_->NewTask)(p_spFrame[1].ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spFrame + 1);
      ((void (__fastcall *)(ITaskService *))p_spFrame->ptr_->GetTypeInfo)(p_spFrame->ptr_);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)p_spFrame);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&p_spFrame[-1]);
      p_spFrame += 4;
    }
    while ( &p_spFrame[-1] != v4 );
  }
  if ( parray )
  {
    if ( celem )
    {
      v6 = parray;
      do
      {
        MonitorFrame::~MonitorFrame(v6++);
        --celem;
      }
      while ( celem );
    }
    CoTaskMemFree(parray);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
