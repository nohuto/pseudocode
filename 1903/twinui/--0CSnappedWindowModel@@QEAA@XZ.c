/*
 * XREFs of ??0CSnappedWindowModel@@QEAA@XZ @ 0x1803C0DC0
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindowModel@@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Z @ 0x1803C0D0C (--$MakeAndInitialize@VCSnappedWindowModel@@V1@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCo.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18003E698 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnappedWindowModel::CSnappedWindowModel(CSnappedWindowModel *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > *)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (CSnappedWindowModel_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindowModel>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->__vftable = (CSnappedWindowModel_vtbl *)CSnappedWindowModel::`vftable';
  this->_spMonManager.ptr_ = 0LL;
  this->_spViewCollection.ptr_ = 0LL;
  this->_spSnapAppView.ptr_ = 0LL;
  this->_rgSnappedWindows._parray = 0LL;
  this->_rgSnappedWindows._celem = 0LL;
  this->_rgSnappedWindows._parrayT = 0LL;
  this->_rgSnappedWindows._celemCapacity = 0LL;
}
