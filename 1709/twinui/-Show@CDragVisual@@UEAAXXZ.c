/*
 * XREFs of ?Show@CDragVisual@@UEAAXXZ @ 0x1804597C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDragVisual::Show(CDragVisual *this)
{
  if ( !IsWindowVisible((HWND)this->_spCachedThumbnailParent.ptr_) )
  {
    ShowWindow((HWND)this->_spCachedThumbnailParent.ptr_, 8);
    if ( HIDWORD(this->_spCachedThumbnail.ptr_) == 1 || HIDWORD(this->_spCachedThumbnail.ptr_) == 4 )
      ((void (__fastcall *)(CDragVisual *, _QWORD))this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable[1].GetSite)(
        this,
        0LL);
    if ( LOBYTE(this->_rcThumbnail.right) )
    {
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &DragVisual_Show_Info);
    }
  }
}
