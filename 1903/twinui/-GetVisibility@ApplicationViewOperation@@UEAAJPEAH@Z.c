/*
 * XREFs of ?GetVisibility@ApplicationViewOperation@@UEAAJPEAH@Z @ 0x18012B3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetVisibility(ApplicationViewOperation *this, int *pfVisible)
{
  *pfVisible = this->m_visible;
  return !this->m_visibleSet ? 0x80070490 : 0;
}
