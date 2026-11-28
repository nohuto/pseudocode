/*
 * XREFs of ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802DBB18
 * Callers:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000C740 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___ @ 0x1802DAA60 (Windows--Internal--ComTaskPool--QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___.c)
 */

__int64 __fastcall MsaWindowManagerImpl::_NotifyAppClosingListeners(MsaWindowManagerImpl *this)
{
  Windows::Internal::TaskOptions v2; // edx
  Windows::Internal::TaskApartment v3; // ecx
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<MsaWindowManagerImpl> strongThis; // [rsp+30h] [rbp+8h] BYREF

  strongThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&strongThis);
  strongThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&strongThis);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___(
         v3,
         v2,
         this->m_taskPoolContext,
         (MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_eaf5957f41e24c3ea6474ca01bac775d> *)&strongThis);
  if ( strongThis.ptr_ )
    strongThis.ptr_->Release(strongThis.ptr_);
  this->Release(this);
  return v4;
}
