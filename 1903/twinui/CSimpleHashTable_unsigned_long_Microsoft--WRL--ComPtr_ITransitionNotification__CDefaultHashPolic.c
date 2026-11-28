/*
 * XREFs of CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___ @ 0x1803FA7A0
 * Callers:
 *     ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x18000D5F0 (-OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___(
        const TransitionCoordinator::OnOutgoingTransitionCompleted::__l5::<lambda_3970e8c090f727b5546d9152da2a49ac> *plambda,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *key,
        Microsoft::WRL::ComPtr<ITransitionNotification> *value)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v5; // [rsp+38h] [rbp+10h] BYREF

  v5.ptr_ = key;
  v5.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)value->ptr_;
  ptr = v5.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  ((void (__fastcall *)(CRefCountedObject<CAutoHandle<HBITMAP__ *> > *))ptr->__vftable[1].QueryInterface)(ptr);
  ptr->Release(ptr);
  return 1LL;
}
