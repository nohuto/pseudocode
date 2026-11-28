/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UICoreApplicationPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UICoreApplicationPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004AD10
 * Callers:
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800C77A0 (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate> *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate>>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate> > pp)
{
  Windows::ApplicationModel::Core::ICoreApplicationPrivate *ptr; // rcx

  ptr = pp.ptr_->ptr_;
  if ( ptr )
  {
    pp.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return pp.ptr_;
}
