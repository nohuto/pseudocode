/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_af1c009773d58df10a9faa9b77c4eafa___ @ 0x180394694
 * Callers:
 *     ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180394840 (-ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180394550 (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_af1c009773d58df10a9faa9b77c4eafa___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_af1c009773d58df10a9faa9b77c4eafa> *plambda,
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
