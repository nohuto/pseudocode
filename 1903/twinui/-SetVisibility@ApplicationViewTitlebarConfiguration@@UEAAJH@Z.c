/*
 * XREFs of ?SetVisibility@ApplicationViewTitlebarConfiguration@@UEAAJH@Z @ 0x180197BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::SetVisibility(
        ApplicationViewTitlebarConfiguration *this,
        int fVisible)
{
  this->m_visibleSet = 1;
  this->m_visible = fVisible != 0;
  return 0LL;
}
