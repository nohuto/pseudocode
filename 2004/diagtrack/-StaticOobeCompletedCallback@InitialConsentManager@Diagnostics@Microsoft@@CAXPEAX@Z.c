/*
 * XREFs of ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801B5C80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801B58D0 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B5920 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::StaticOobeCompletedCallback(
        Microsoft::Diagnostics::InitialConsentManager *a1)
{
  if ( !Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(a1) )
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((__int64)a1, 1);
}
