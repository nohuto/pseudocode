/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180396774
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180394454 (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXX.c)
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  _WNF_USER_SUBSCRIPTION *pWnfSubscription; // rcx

  if ( this->_pWnfSubscription )
  {
    pWnfSubscription = this->_pWnfSubscription;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Cu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      pWnfSubscription = this->_pWnfSubscription;
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      pWnfSubscription,
      DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      this);
    this->_pWnfSubscription = 0LL;
  }
}
