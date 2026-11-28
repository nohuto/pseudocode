/*
 * XREFs of ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013B610
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180141ECC (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18014C5E8 (-GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetPreferDomain(
        CConnectedSearchTransport **this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( (int)result >= 0 )
    return CConnectedSearchTransport::GetPreferDomain(this[16], a2);
  return result;
}
