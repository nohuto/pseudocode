/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___ @ 0x180008694
 * Callers:
 *     CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___ @ 0x180005D78 (CRawInputProvider--_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___.c)
 * Callees:
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000879C (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___(
        const CRawInputProvider::_ForEachListener::__l2::<lambda_c954a3c67caab3e1366b61893b510f9e> *plambda,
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
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))p.ptr_->ptr_[4].__vftable)(
        p.ptr_,
        *plambda->callback->ptMouse,
        (unsigned int)(*plambda->callback->buttonChanges)[*plambda->callback->i].button);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&p);
  }
  return 1LL;
}
