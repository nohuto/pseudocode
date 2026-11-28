/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJXZ @ 0x1803B95C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::ShutdownTrustedComponentForegroundControl(CShellSnapComponent *this)
{
  ITrustedComponentForegroundControl *ptr; // rcx

  ptr = CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ )
  {
    CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 0LL;
}
