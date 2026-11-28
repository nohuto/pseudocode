/*
 * XREFs of ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800926D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x1800926FC (-_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::ImmersiveTMCWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        CCompatibilityPolicyManager *a4,
        int *a5,
        ULONG a6)
{
  if ( a5 && a6 == 4 )
    CCompatibilityPolicyManager::_HandleTabletModeChanged(a4, *a5);
  return 0LL;
}
