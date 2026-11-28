/*
 * XREFs of ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x1804128BC
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1804103F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1804124E0 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 */

void __fastcall SttExperienceManager::ResetHideAndCloseTimers(SttExperienceManager *this)
{
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_hideAppTimer,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_closeAppTimer,
    0LL);
}
