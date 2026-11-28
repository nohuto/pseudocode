/*
 * XREFs of ?SetPosition@CImmersiveOpenWithUI@@UEAAJUtagPOINT@@@Z @ 0x1800B9160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::SetPosition(CImmersiveOpenWithUI *this, tagPOINT pt)
{
  this->m_callingAppId.m_ptr = (wchar_t *)pt;
  return 0LL;
}
