/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___ @ 0x180362D3C
 * Callers:
 *     CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___ @ 0x180362B88 (CRawInputProvider--_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180362B34 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_b909dc06e83e380acd6d53b3cf5abc0e> *plambda,
        Microsoft::WRL::ComPtr<IImmersiveRawInputTouchNotification> *key,
        CRawInputProvider::RawInputRegistrationInfo *value)
{
  Microsoft::WRL::ComPtr<IImmersiveRawInputTouchNotification> *ptr; // rcx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputTouchNotification> > p; // [rsp+38h] [rbp+10h] BYREF

  p.ptr_ = key;
  if ( (value->types & 4) != 0 && (signed int)(*plambda->dwMessage - value->dwRegistrationTime) > 0 )
  {
    p.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(
                &value->spListener,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputTouchNotification> >)&p) >= 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))p.ptr_->ptr_[3].__vftable)(
        p.ptr_,
        *plambda->callback->ptTouch,
        *(unsigned int *)plambda->callback->fPointerDown);
    ptr = p.ptr_;
    if ( p.ptr_ )
    {
      p.ptr_ = 0LL;
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveRawInputTouchNotification> *))ptr->ptr_[2].__vftable)(ptr);
    }
  }
  return 1LL;
}
