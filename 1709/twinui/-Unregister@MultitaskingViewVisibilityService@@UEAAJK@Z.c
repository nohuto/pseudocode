/*
 * XREFs of ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z @ 0x1802E7320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewVisibilityService::Unregister(
        MultitaskingViewVisibilityService *this,
        unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister(&this->m_eventListeners, dwCookie);
}
