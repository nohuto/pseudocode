/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z @ 0x1800B75A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x1800B73E4 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 */

CHostedApplicationActivationManager *__fastcall CHostedApplicationActivationManager::`scalar deleting destructor'(
        CHostedApplicationActivationManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CHostedApplicationActivationManager::~CHostedApplicationActivationManager(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
