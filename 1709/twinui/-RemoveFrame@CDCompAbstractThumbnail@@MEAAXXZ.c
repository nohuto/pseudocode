/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800C7890
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800C5240 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800CBF74 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 * Callees:
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800C95E0 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800C98C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x1800CB3D8 (-RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *scale; // rdi
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  CSwitchThumbnailDeviceManager *ptr; // rbx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  IDCompositionVisual2 *v6; // rdx
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  IDCompositionVisual2 *v9; // rcx

  scale = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)this[-1]._scale;
  if ( this != (CDCompAbstractThumbnail *)24 )
  {
    AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))scale->AddRef;
    if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      _InterlockedIncrement(&scale->refcount_);
    else
      AddRef(scale);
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
  v6 = this->_spClippingVisual.ptr_;
  if ( v6 )
  {
    DCompThumbnailFrame::RemoveFromVisual((DCompThumbnailFrame *)&this->_spFrameVisual, v6);
    DCompThumbnailFrame::RemoveFromVisual(
      (DCompThumbnailFrame *)&this->_innerFrame.m_left,
      this->_spClippingVisual.ptr_);
    (*(void (__fastcall **)(_QWORD, IDCompositionVisual2 *))(**(_QWORD **)&this[-1]._opacity + 136LL))(
      *(_QWORD *)&this[-1]._opacity,
      this->_spClippingVisual.ptr_);
    v9 = this->_spClippingVisual.ptr_;
    if ( v9 )
    {
      this->_spClippingVisual.ptr_ = 0LL;
      v9->Release(v9);
    }
  }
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
}
