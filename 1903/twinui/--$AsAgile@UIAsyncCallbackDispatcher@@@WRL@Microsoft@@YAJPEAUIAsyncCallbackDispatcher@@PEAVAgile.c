/*
 * XREFs of ??$AsAgile@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@YAJPEAUIAsyncCallbackDispatcher@@PEAVAgileRef@01@@Z @ 0x180065D14
 * Callers:
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x180065C98 (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<IAsyncCallbackDispatcher>(
        IAsyncCallbackDispatcher *p,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *pAgile)
{
  unsigned int v2; // ebx
  IAgileReference *ptr; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( p )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(pAgile);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
                           p,
                           (IAgileReference **)pAgile);
  }
  else
  {
    ptr = (IAgileReference *)pAgile->ptr_;
    v7.ptr_ = 0LL;
    pAgile->ptr_ = 0LL;
    if ( ptr )
      ptr->Release(ptr);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  return v2;
}
