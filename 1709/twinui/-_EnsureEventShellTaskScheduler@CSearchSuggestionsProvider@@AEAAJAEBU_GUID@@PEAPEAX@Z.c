/*
 * XREFs of ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A5838
 * Callers:
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A53A0 (-QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
        CSearchSuggestionsProvider *this,
        const _GUID *riid,
        void **ppv)
{
  HRESULT Instance; // ebx
  IShellTaskScheduler *ptr; // rdi
  IShellTaskScheduler *v8; // rcx
  Microsoft::WRL::ComPtr<IShellTaskScheduler> spScheduler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+60h] [rbp+18h] BYREF

  *ppv = 0LL;
  Instance = this->_spEventTaskScheduler.ptr_ == 0LL ? 0x80070490 : 0;
  if ( this->_spEventTaskScheduler.ptr_ )
    goto LABEL_10;
  spScheduler.ptr_ = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)&spScheduler.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spScheduler.ptr_->Status(spScheduler.ptr_, 1u, 4294967294u);
    if ( Instance >= 0 )
    {
      ptr = spScheduler.ptr_;
      if ( this->_spEventTaskScheduler.ptr_ == spScheduler.ptr_ )
        goto LABEL_8;
      v11.ptr_ = (IAppLayoutItem *)spScheduler.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
      v8 = this->_spEventTaskScheduler.ptr_;
      this->_spEventTaskScheduler.ptr_ = ptr;
      if ( v8 )
        v8->Release(v8);
    }
  }
  ptr = spScheduler.ptr_;
LABEL_8:
  if ( ptr )
  {
    spScheduler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_10:
  if ( Instance >= 0 )
    return (unsigned int)this->_spEventTaskScheduler.ptr_->QueryInterface(this->_spEventTaskScheduler.ptr_, riid, ppv);
  return (unsigned int)Instance;
}
