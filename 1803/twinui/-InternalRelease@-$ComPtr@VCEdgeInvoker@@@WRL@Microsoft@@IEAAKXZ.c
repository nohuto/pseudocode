/*
 * XREFs of ?InternalRelease@?$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x18004372C
 * Callers:
 *     _dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__ @ 0x180077FC0 (_dynamic_atexit_destructor_for__CShellSnapComponent--s_spTrustedComponentForegroundControl__.c)
 *     _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x180077FE0 (_dynamic_atexit_destructor_for__g_toastFactory__.c)
 *     _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x180077FF0 (_dynamic_atexit_destructor_for__WindowManagementEvents--s_foregroundControl__.c)
 *     _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x180078000 (_dynamic_atexit_destructor_for__CEdgeInvoker--s_spTimerInstance__.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
