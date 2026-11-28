/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___ @ 0x180008610
 * Callers:
 *     CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___ @ 0x180005E08 (CRawInputProvider--_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___.c)
 * Callees:
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000879C (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_247d01671615fd74561d4311e36e7801> *plambda,
        Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> *key,
        CRawInputProvider::RawInputRegistrationInfo *value)
{
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> > p; // [rsp+38h] [rbp+10h] BYREF

  p.ptr_ = key;
  if ( (value->types & 1) != 0 && (signed int)(*plambda->dwMessage - value->dwRegistrationTime) > 0 )
  {
    p.ptr_ = 0LL;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(
           &value->spListener,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> >)&p) >= 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))p.ptr_->ptr_[5].__vftable)(
        p.ptr_,
        *plambda->callback->ptMouse,
        (unsigned int)(*plambda->callback->buttonChanges)[*plambda->callback->i].button);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&p);
  }
  return 1LL;
}
