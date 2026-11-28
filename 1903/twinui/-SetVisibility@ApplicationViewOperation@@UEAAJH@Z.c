/*
 * XREFs of ?SetVisibility@ApplicationViewOperation@@UEAAJH@Z @ 0x18012C2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetVisibility(ApplicationViewOperation *this, int fVisible)
{
  this->m_visibleSet = 1;
  this->m_visible = fVisible != 0;
  return 0LL;
}
