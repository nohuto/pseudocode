/*
 * XREFs of ?GetTaskPoolContext@CGlobalRudeWindowManager@@UEAAKXZ @ 0x180092A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalRudeWindowManager::GetTaskPoolContext(CGlobalRudeWindowManager *this)
{
  return *(unsigned int *)&this->m_desktopVisibilityNotificationsCookie.m_unregisterFunction.__buf_.__data[32];
}
