/*
 * XREFs of ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180362AE0
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___ @ 0x180362CA8 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180362CA8.c)
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180363260 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
        Microsoft::WRL::ComPtr<IUnknown> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> > p)
{
  IImmersiveRawInputPenNotification *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_966a6995_3558_4fba_8e71_fc12abb0ffc8,
           p.ptr_);
}
