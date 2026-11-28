/*
 * XREFs of ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ @ 0x180024454
 * Callers:
 *     ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180024120 (-SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications(CCompatibilityPolicyManager *this)
{
  NTSTATUS v2; // eax
  unsigned int changeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &changeStamp,
         WNF_TMCN_ISTABLETMODE,
         CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
         this,
         0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)&this->_pWNFTMCSubscription,
           WNF_TMCN_ISTABLETMODE,
           changeStamp,
           CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
           this,
           0LL,
           0,
           1u);
  return v2 | 0x10000000;
}
