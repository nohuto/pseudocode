/*
 * XREFs of ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x180085458
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18006D4B0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x180084EFC (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(
        Microsoft::WRL::ComPtr<ICustomDestinationList> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInternalCustomDestinationList> > p)
{
  IInternalCustomDestinationList *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(ICustomDestinationList *, GUID *, Microsoft::WRL::ComPtr<IInternalCustomDestinationList> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_507101cd_f6ad_46c8_8e20_eeb9e6bac47f,
           p.ptr_);
}
