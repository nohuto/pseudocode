/*
 * XREFs of ?GetAppID@CAppListTileElement@@UEAAPEBGXZ @ 0x1800923C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall CAppListTileElement::GetAppID(CAppListTileElement *this)
{
  return (const wchar_t *)this->_pDeferCycle;
}
