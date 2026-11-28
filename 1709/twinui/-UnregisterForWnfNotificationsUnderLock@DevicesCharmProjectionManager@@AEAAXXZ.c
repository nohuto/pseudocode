/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1803C410C
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1803C1E10 (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXX.c)
 * Callees:
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  if ( this->_pWnfSubscription )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Cu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      this->_pWnfSubscription,
      DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      this);
    this->_pWnfSubscription = 0LL;
  }
}
