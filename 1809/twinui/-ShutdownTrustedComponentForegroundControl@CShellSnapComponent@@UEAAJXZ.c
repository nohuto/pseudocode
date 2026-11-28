/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJXZ @ 0x180398A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::ShutdownTrustedComponentForegroundControl(CShellSnapComponent *this)
{
  __int64 v1; // rcx

  v1 = CShellSnapComponent::s_spTrustedComponentForegroundControl;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    CShellSnapComponent::s_spTrustedComponentForegroundControl = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return 0LL;
}
