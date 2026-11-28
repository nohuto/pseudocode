/*
 * XREFs of _lambda_28e381728a25b292addb57396d526bfd_::__lambda_28e381728a25b292addb57396d526bfd_ @ 0x18015DDC8
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$4 @ 0x1800D7CC0 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_28e381728a25b292addb57396d526bfd_::__lambda_28e381728a25b292addb57396d526bfd_(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[2];
  if ( v2 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
