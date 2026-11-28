/*
 * XREFs of ?get_ProviderOptions@CDragVisualAcc@@UEAAJPEAW4ProviderOptions@@@Z @ 0x1800B99E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisualAcc::get_ProviderOptions(CPlaceModeButtonAcc *this, ProviderOptions *pRetVal)
{
  *pRetVal = ProviderOptions_UseComThreading|ProviderOptions_ServerSideProvider;
  return 0LL;
}
