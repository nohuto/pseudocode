/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__&_::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__&___lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C5100
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C622C (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__-_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882____::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882______lambda_f6fb19691f4638a2ae2a391716e92882____(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  IImmersiveLayout *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  v4 = *(IImmersiveLayout **)a2;
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  if ( v4 )
    v4->AddRef(v4);
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&lambda[1].gap8);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882____::_vftable_;
}
