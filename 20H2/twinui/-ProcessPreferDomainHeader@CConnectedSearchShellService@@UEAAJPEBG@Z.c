/*
 * XREFs of ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180191E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180193F60 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801A1318 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 */

int __fastcall CConnectedSearchShellService::ProcessPreferDomainHeader(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( result >= 0 )
    return CConnectedSearchTransport::SetPreferDomain(this[16], a2);
  return result;
}
