/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x1803A3698
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x1803A3790 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x1801124CC (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > > *result,
        FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > *v5; // rbx
  __int64 v6; // rcx
  FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *v7; // rcx
  Microsoft::WRL::ComPtr<IRunningShareEntry> *p_spRunningShareEntry; // rdx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    CMarshaledInterface::CMarshaledInterface(&v5->marshalPopupWindow, &<args_0>->marshalPopupWindow);
    v7 = (FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *)(v6 + 8);
    p_spRunningShareEntry = &<args_0>->spRunningShareEntry;
    v7->marshalPopupWindow.m_marshal.ptr_ = 0LL;
    if ( v7 != (FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *)&<args_0>->spRunningShareEntry )
    {
      v7->marshalPopupWindow.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)p_spRunningShareEntry->ptr_;
      p_spRunningShareEntry->ptr_ = 0LL;
    }
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
