/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___ @ 0x180362CA8
 * Callers:
 *     CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___ @ 0x180362C18 (CRawInputProvider--_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180362AE0 (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_04f0e8a607bea11a238f2563b18e607e> *plambda,
        Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> *key,
        CRawInputProvider::RawInputRegistrationInfo *value)
{
  Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> *ptr; // rcx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> > p; // [rsp+48h] [rbp+10h] BYREF

  p.ptr_ = key;
  if ( (value->types & 8) != 0 && (signed int)(*plambda->dwMessage - value->dwRegistrationTime) > 0 )
  {
    p.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
                &value->spListener,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> >)&p) >= 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))p.ptr_->ptr_[3].__vftable)(
        p.ptr_,
        *plambda->callback->ptPen,
        *(unsigned int *)plambda->callback->fPointerDown,
        *plambda->callback->hDevice);
    ptr = p.ptr_;
    if ( p.ptr_ )
    {
      p.ptr_ = 0LL;
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> *))ptr->ptr_[2].__vftable)(ptr);
    }
  }
  return 1LL;
}
