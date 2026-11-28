/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_878ff018db01015d54dded09d3bd70ea___ @ 0x180394610
 * Callers:
 *     ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x1803948E0 (-ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803945A0 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_878ff018db01015d54dded09d3bd70ea___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_878ff018db01015d54dded09d3bd70ea> *plambda,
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
