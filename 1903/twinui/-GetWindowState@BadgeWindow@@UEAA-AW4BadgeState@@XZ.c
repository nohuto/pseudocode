/*
 * XREFs of ?GetWindowState@BadgeWindow@@UEAA?AW4BadgeState@@XZ @ 0x180091FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindow::GetWindowState(BadgeWindow *this)
{
  return (unsigned int)this->m_position.state;
}
