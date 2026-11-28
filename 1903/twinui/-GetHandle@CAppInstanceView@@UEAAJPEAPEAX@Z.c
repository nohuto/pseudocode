/*
 * XREFs of ?GetHandle@CAppInstanceView@@UEAAJPEAPEAX@Z @ 0x1803168C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::GetHandle(CAppInstanceView *this, void **phEvent)
{
  *phEvent = (void *)this->_itemIdsSelected._celem;
  return this->_itemIdsSelected._celem - 1 > 0xFFFFFFFFFFFFFFFDuLL ? 0x8000FFFF : 0;
}
