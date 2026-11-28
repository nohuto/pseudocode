/*
 * XREFs of _lambda_28e381728a25b292addb57396d526bfd_::__lambda_28e381728a25b292addb57396d526bfd_ @ 0x18017EB24
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$4 @ 0x1800DD090 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_28e381728a25b292addb57396d526bfd_::__lambda_28e381728a25b292addb57396d526bfd_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *a1)
{
  IImmersiveWindowManager *ptr; // rcx

  ptr = a1[2].ptr_;
  if ( ptr )
  {
    a1[2].ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
